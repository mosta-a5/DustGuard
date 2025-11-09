
# DustGuard: Smart Dust Monitoring and Dome Control System

DustGuard is an Arduino-based air quality monitoring system that uses the GP2Y1014AU0F dust sensor to measure particulate matter in the air. Based on the measured dust density, it controls a servo-driven dome to protect sensitive equipment and uses LEDs to indicate air quality levels.

## 🌟 Features
- Real-time dust density monitoring
- Automatic dome control using servo motors
- Visual air quality indicators (Red and Green LEDs)
- Serial output for data logging and debugging

## 🛠️ Hardware Components
- Arduino Uno
- GP2Y1014AU0F Dust Sensor
- 2 Servo Motors
- Red LED (Low Air Quality Indicator)
- Green LED (Good Air Quality Indicator)
- Resistors and Jumper Wires
- Breadboard

## 🔌 Circuit Connections
| Component         | Arduino Pin |
|------------------|-------------|
| Red LED          | 2           |
| Green LED        | 4           |
| Dust Sensor LED  | 3           |
| Dust Sensor Out  | A0          |
| Servo 1 Signal   | 9           |
| Servo 2 Signal   | 6           |

## ⚙️ How It Works
- The dust sensor outputs an analog voltage proportional to the dust density.
- The Arduino reads this voltage and calculates the dust density.
- If the dust density exceeds a standard threshold (15 µg/m³), the dome opens using servos and the red LED lights up.
- If the air quality is good, the dome closes and the green LED lights up.
- Data is printed to the Serial Monitor for observation.



## 📜 License
This project is licensed under the Creative Commons Attribution 4.0 International (CC BY 4.0).

You are free to:
- Share — copy and redistribute the material in any medium or format
- Adapt — remix, transform, and build upon the material for any purpose, even commercially.

Under the following terms:
- Attribution — You must give appropriate credit, provide a link to the license, and indicate if changes were made.

License details: [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/)

## 🙌 Credits
Created by Mostafa Alakhreety. If you use or modify this project, please credit the original author.
