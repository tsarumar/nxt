# NXT robot programs and reports

Omar Zid · Informatics in Robotics

## How to run a program

1. Download this repository: green **Code** button → **Download ZIP**, then unzip it.
2. Open a program from the `code` folder in BricxCC.
3. **F5** compile, **F6** send to the robot, **F7** run.

Keep `robot_config.h` in the same folder as the programs. Ports, wheel size and turning are set only there.

## Robot

- Motors: **A** (right wheel) and **B** (left wheel), mounted backwards (`DIR -1`)
- Colour sensor: port **3**, looking down
- Ultrasonic sensor: port **4**, looking forward

## Programs

| File | Task |
|---|---|
| `port_check` | which port has which sensor and motor |
| `calibrate` | 50 cm drive and a full turn, to set `WHEEL_D` and `TURN_FACTOR` |
| `intro_basics` | introduction: buttons, sensors, two tasks, mutex, file |
| `intro_scan360` | introduction final task: 360° scan, file, screen, drive to the free side, stop on red |
| `report1_motors` | Report 1: motor angles at 4 powers, counter resets |
| `report2_sonar` | Report 2: ultrasonic speed, accuracy, field of view |
| `report2_color` | Report 2: colour sensor, R G B, light intensity, height |
| `project1_ring` | Project 1: clean the ring |
| `project2_bars` | Project 2: bar scanner |
| `project2_recv` | Project 2: second robot, receives the count by Bluetooth |
| `project3_avoid` | Project 3: obstacle avoidance |
| `project4_pid` | Project 4: PID line follower |

The reports are in `reports`.
