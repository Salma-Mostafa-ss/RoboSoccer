# ⚽ RoboSoccer Robot 🤖

An Arduino-based RoboSoccer robot developed as part of a hands-on robotics workshop, combining embedded systems, programming, electronics, and mechanical design.

## 📌 Project Overview

The RoboSoccer project aims to build a Bluetooth-controlled robot capable of moving in different directions and interacting with a soccer ball.

The robot is powered by an Arduino Uno and uses two L298N motor drivers to control four DC motors.

The project brings together software, hardware, and mechanical design to create a complete robotic system.

## The Final result 🤖
![Robot](Image/robot.png)

## 💻 Software & Technologies

- C++
- Arduino IDE
- Arduino Uno
- HC-05 Bluetooth Communication
- SoftwareSerial Library

## ⚙️ Main Features

- Bluetooth wireless control.
- Forward and backward movement.
- Left and right turning.
- PWM motor speed control.
- Bluetooth connection monitoring.
- RGB LED status indication.
- Safety stop when Bluetooth connection is lost.
- Kick function.

## 🔌 PCB Design

The project includes a custom PCB designed using **KiCad** to organize the electronic connections and simplify hardware integration.

### PCB Layout

![PCB Layout](Image/pcb-layout.png)

### 3D PCB Visualization

![3D PCB Model](Image/3D-pcb-model.png)

### Mechanical Design

![mechanical design](Image/mechanical.png)

## 🧠 System Workflow

1. The HC-05 module receives commands from a Bluetooth device.
2. Arduino Uno processes the received commands.
3. The motor drivers control the four DC motors.
4. The robot moves according to the received commands.
5. The Bluetooth connection status is monitored for safety.

## 👥 Team Contributions

### Software Team
- Salma Mustafa
- Fagr Mohamed

Responsible for Arduino programming, Bluetooth communication, motor control, and software logic.

### Hardware Team
- Shahd Mohamed

Responsible for hardware components and electrical connections.

### Mechanical Team
- Abdelrahman Abbas
- Othman Yasser

Responsible for the mechanical aspects of the robot.

## 📚 What We Learned

- Arduino programming using C++.
- DC motor control.
- PWM speed control.
- Bluetooth communication.
- PCB design using KiCad.
- Hardware-software integration.
- Debugging and teamwork.

## 🏆 Workshop Experience

This project was developed as part of **KRYPTOVERSE/Momentum team**, providing hands-on experience in robotics and practical engineering.

---

**Built with teamwork, creativity, and a passion for robotics. ⚽🤖**
