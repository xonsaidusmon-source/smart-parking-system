# Smart Parking System

Developed by Abdullaev Saidusmon

## Project Overview

Smart Parking System is an Arduino-based parking
assistance prototype that detects obstacles using
an ultrasonic distance sensor.

The system displays the distance on an LCD screen
and provides visual and audible warnings.

## Project Objectives

- Measure the distance between objects.
- Detect nearby obstacles.
- Provide automatic warning signals.
- Display distance and system status.
- Demonstrate parking assistance technology.

## Hardware Components

- Arduino Uno
- Ultrasonic distance sensor
- LCD 16x2 I2C
- Buzzer
- LED
- Connecting wires

## Operating Modes

| Distance | Status |
|---|---|
| Above 400 cm | No obstacle |
| 101-400 cm | Safe |
| 51-100 cm | Caution |
| 21-50 cm | Warning |
| 0-20 cm | Stop |

## Working Principle

The ultrasonic sensor measures the distance to
an obstacle. Arduino processes the measurement
and updates the LCD display.

When an obstacle gets closer, the LED turns on
and the buzzer produces increasingly frequent
warning signals.

## Software and Tools

- Arduino
- C++
- Wokwi
- GitHub
- HTML and CSS

## Wokwi Simulation

https://wokwi.com/projects/476984169185015809

## Project Files

- sketch.ino
- diagram.json
- libraries.txt
- wokwi-project.txt

## Physical Prototype

Photographs of the physical Arduino prototype
are available in the repository.

## Conclusion

The project demonstrates how ultrasonic sensors,
microcontrollers and programming can be combined
to create a parking assistance prototype.

The system is designed for educational purposes
and is not a certified automotive safety system.
