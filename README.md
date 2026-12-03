# Arduino mechatronics projects (B.Tech, VIT Pune)

Three hardware projects from my B.Tech in Mechanical Engineering at Vishwakarma Institute of
Technology, Pune: mechanical design, sensors, actuators and microcontroller code.

| Project | Year | Folder |
|---|---|---|
| Robotic arm for safe grounding in a high-voltage lab (published, IJSREM 2022) | 2022 | [`robotic-arm/`](robotic-arm/) |
| Ultrasonic radar with live display | | [`ultrasonic-radar/`](ultrasonic-radar/) |
| Obstacle-alert walking stick for blind users | | [`smart-walking-stick/`](smart-walking-stick/) |

---

## 1. Robotic arm control using Arduino

**Problem.** In the sphere-gap experiment of the high-voltage engineering lab, the neutral point
has to be grounded by hand with an electrode rod after every flashover, which is dangerous.
**Idea.** Let a small robotic arm do the grounding.

* **Mechanics:** 3-axis arm driven by 4 servo motors (base, shoulder, elbow, gripper), acrylic
  round base (22 cm diameter, 15 cm high), aluminium servo brackets for a light but stiff
  structure. Designed in **SolidWorks**.
* **Electronics:** Arduino Uno, potentiometers as joint set-points, 230 V AC to 12 V supply with
  7812 / 7809 / 7805 regulators.
* **Modes:** *manual* (each potentiometer drives one joint) and *automatic* (pre-programmed
  pick-and-place sequence).
* **Publication:** P. Kathe, A. Kawade, R. Kulkarni, P. Khaple, S. Kurkute, "Robotic Arm Control
  Using Arduino", IJSREM 6(12), 2022. DOI [10.55041/IJSREM17203](https://doi.org/10.55041/IJSREM17203)

## 2. Ultrasonic radar

An HC-SR04 ultrasonic sensor on a servo sweeps **0-180 degrees**. The Arduino measures the echo
time, converts it to distance (distance = echo time x 0.034 cm/us / 2), shows it on a **16x2 LCD**
and switches an LED on when an object is between **5 and 40 cm**. The report also describes a
radar-style display in **Processing 3.5.4**; that sketch was not preserved.

* Arduino Uno, HC-SR04, servo, 16x2 LCD, LED; circuit simulated in Proteus
* Code: [`ultrasonic-radar/ultrasonic_radar.ino`](ultrasonic-radar/ultrasonic_radar.ino)

## 3. Smart walking stick for blind users

An ultrasonic sensor at the bottom of the stick measures the distance to obstacles; when an
object is within **5-25 cm**, the Arduino sounds a buzzer. Low-cost build, about **INR 1,200** in
parts (stick, Arduino Uno, HC-SR04, 9 V battery, 3 V buzzer, cable ties).

* Code: [`smart-walking-stick/smart_walking_stick.ino`](smart-walking-stick/smart_walking_stick.ino) (trig D9, echo D10, buzzer D11, LED D13)

| Wiring | Prototype |
|---|---|
| ![](smart-walking-stick/wiring.jpg) | ![](smart-walking-stick/prototype.jpg) |

---

**About the code.** The original `.ino` files were not kept. Both sketches were transcribed line by
line from the Arduino IDE screenshots in the project reports (2021); the few lines the
screenshots do not show are marked in the files. The robotic-arm sketch is not in the paper,
so that folder documents the design only.
