
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD address and size
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pin connections
int trigPin = 9;
int echoPin = 10;
int buzzer = 8;
int led = 7;

// Variables
long duration;
int distance;

void setup() {

  // Set pin modes
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  // Starting message
  lcd.setCursor(0, 0);
  lcd.print("SMART PARKING");

  lcd.setCursor(0, 1);
  lcd.print("SYSTEM READY");

  digitalWrite(led, LOW);
  noTone(buzzer);

  delay(2000);
  lcd.clear();
}

void loop() {

  // Ultrasonic sensor measurement
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    distance = 401;
  }
  else {
    distance = duration * 0.034 / 2;
  }

  // Clear LCD
  lcd.clear();

  lcd.setCursor(0, 0);

  // SAFE: No obstacle
  if (distance > 400) {

    lcd.print("NO OBSTACLE");

    lcd.setCursor(0, 1);
    lcd.print("STATUS: SAFE");

    digitalWrite(led, LOW);
    noTone(buzzer);

  }

  // SAFE: Distance above 100 cm
  else if (distance > 100) {

    lcd.print("Distance: ");
    lcd.print(distance);
    lcd.print("cm");

    lcd.setCursor(0, 1);
    lcd.print("STATUS: SAFE");

    digitalWrite(led, LOW);
    noTone(buzzer);

  }

  // CAUTION: 51-100 cm
  else if (distance > 50) {

    lcd.print("Distance: ");
    lcd.print(distance);
    lcd.print("cm");

    lcd.setCursor(0, 1);
    lcd.print("STATUS: CAUTION");

    digitalWrite(led, HIGH);

    tone(buzzer, 1000, 100);
    delay(1000);

  }

  // WARNING: 21-50 cm
  else if (distance > 20) {

    lcd.print("Distance: ");
    lcd.print(distance);
    lcd.print("cm");

    lcd.setCursor(0, 1);
    lcd.print("STATUS: WARNING");

    digitalWrite(led, HIGH);

    tone(buzzer, 1200, 150);
    delay(400);

  }

  // STOP: 0-20 cm
  else {

    lcd.print("Distance: ");
    lcd.print(distance);
    lcd.print("cm");

    lcd.setCursor(0, 1);
    lcd.print("STOP! TOO CLOSE");

    digitalWrite(led, HIGH);

    tone(buzzer, 1500, 150);
    delay(150);

  }

  delay(100);
}
