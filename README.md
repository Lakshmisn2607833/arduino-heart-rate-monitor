Arduino-Based Heart Rate Monitoring System

1. Project Overview

The Arduino-Based Heart Rate Monitoring System is an embedded systems project designed to measure heart rate using a pulse sensor. It displays the heart rate in Beats Per Minute (BPM) on a 16×2 LCD display.

2. Objectives

- To measure heart rate using a pulse sensor.
- To display heart rate readings in real time.
- To understand sensor interfacing with Arduino.
- To develop a simple and low-cost heart rate monitoring system.

3. Hardware Components

- Arduino Uno
- Pulse Sensor
- 16×2 LCD Display with I2C Module
- Breadboard
- Jumper Wires
- USB Cable

4. Software Requirements

- Arduino IDE
- Embedded C/C++
- PulseSensor Playground Library
- LiquidCrystal_I2C Library
- Wire Library

5. Circuit Connections

- Pulse Sensor Signal Pin – Arduino A0
- Pulse Sensor VCC – 5V
- Pulse Sensor GND – GND
- LCD SDA – Arduino A4
- LCD SCL – Arduino A5
- LCD VCC – 5V
- LCD GND – GND
- Built-in LED – Digital Pin 13

6. Working Principle

The pulse sensor detects heartbeat signals when a finger is placed on the sensor. The Arduino Uno processes the signals and calculates the heart rate in Beats Per Minute (BPM). The calculated BPM value is displayed on the 16×2 LCD screen.

7. Applications

- Basic heart rate monitoring demonstrations.
- Embedded systems learning.
- Educational healthcare projects.
- Understanding pulse sensor interfacing.

8. Future Improvements

- Add Bluetooth connectivity for wireless monitoring.
- Store heart rate readings for future reference.
- Develop a mobile application to display heart rate readings.
- Add alert notifications for unusual readings.

9. Conclusion

This project demonstrates the use of Arduino Uno and a pulse sensor to measure heart rate and display BPM on a 16×2 LCD. It provides practical knowledge of embedded systems, sensor interfacing, and real-time data monitoring.

## Arduino Source Code

The complete Arduino program is available here:

[View Arduino Code](heart_rate_monitor.ino)

## Project Demonstration

### Project Image 1
![Arduino Heart Rate Monitor](WhatsApp%20Image%202026-12-15%20at%207.42.32%20PM%20%281%29.jpeg)

### Project Image 2
![Arduino Heart Rate Monitor](WhatsApp%20Image%202026-12-15%20at%207.42.32%20PM.jpeg)
