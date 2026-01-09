# Arduino Driving Reflex Game

This project is an interactive Arduino-based game that tests a user’s reaction time and coordination by simulating simple driving actions such as turning, braking, and gear shifting. Instructions are displayed on an LCD, and the player earns points by responding correctly within a limited time window.

---

## 🎮 Gameplay Overview

- The system randomly generates driving instructions:
  - Turn Left
  - Turn Right
  - Brake
  - Gear Up
  - Gear Down
- The player must perform the correct physical action within **2 seconds**
- The game continues as long as the player responds correctly
- A wrong or late response ends the game and displays the final score

---

## 🧠 How It Works

### Input Handling
- A **potentiometer** represents steering direction
- **Push buttons** simulate:
  - Brake
  - Gear Up
  - Gear Down
- Each action has a fixed time window (2 seconds)

### Action Validation
- **Turn Left / Right**
  - Compares current potentiometer value with the previous direction
  - Correct change direction passes the check
- **Brake / Gear Actions**
  - Button press is debounced and validated
- If validation fails, the game ends

### Scoring System
- Score increments after every successful action
- Final score is shown on the LCD after a crash

---

## 📟 Display Output

- LCD displays the current instruction on the first line
- After failure:
  - Line 1: `Crashed`
  - Line 2: Player score

---

## 🧩 Hardware Components

- Arduino Uno / Nano
- 16×2 LCD Display
- Potentiometer
- Push Buttons (3×)
- Resistors
- Jumper wires

---

## 📌 Pin Con
