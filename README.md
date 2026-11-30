# Smart Door Lock System (ATmega328P)

Embedded password-based access control system built around the **ATmega328P** microcontroller, using a keypad for PIN entry, a 16x2 LCD for status messages, a servo motor for lock actuation, and LEDs + buzzer for feedback.

## Team & Contribution
- **Team Members:** Diya Pradeep, Karthik K S, Meritta Elizabeth S
- **My Role:** [Fill in your specific contribution, e.g., Proteus simulation, firmware logic, hardware assembly, and testing]

## Hardware & Components
- ATmega328P microcontroller (with 16 MHz crystal and 22 pF capacitors)
- Keypad & 16x2 LCD display
- Servo motor (lock actuator)
- Red and Green LEDs (with current-limiting resistors), buzzer, 10k potentiometer, and 5V DC supply

## How It Works
1. System prompts for a PIN on the LCD (`SMART DOOR` / `Enter PIN:`).
2. Entered PIN digits are checked against the stored password.
3. **Correct PIN:** Displays `ACCESS GRANTED`, turns on the green LED, and actuates the servo to unlock.
4. **Incorrect PIN:** Displays `WRONG PASSWORD` (or `ACCESS DENIED`), turns on the red LED, and sounds the buzzer while keeping the door locked.

## Repository Structure
- `door_lock/` — Proteus schematic (`lockfnl.DSN`), firmware (`sketch_jul16a.ino`), and compiled hex (`sketch_jul16a.ino.hex`)
- `images/` — Circuit, simulation, and hardware model screenshots

## Visuals

### Circuit Diagram
![Circuit Overview](images/circuit-overview.png)

### Simulation States
![Entering Password](images/entering-password.png)
![Correct Password](images/correct-password.png)
![Incorrect Password](images/incorrect-password.png)

### Hardware Model
![Final Model](images/final-model.png)
![Final Working Model](images/final-working-model.png)
![Perfboard Soldering and Wiring](images/perfboard-soldering.jpg)
