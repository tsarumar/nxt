// robot_config.h - settings shared by ALL programs.
// Change things ONLY here. Run port_check first to see your ports.

// Robot 6: the motor cables are in ports A and B (C is empty)
#define LEFT   OUT_B      // left wheel motor
#define RIGHT  OUT_A      // right wheel motor
#define BOTH   OUT_AB     // both wheels
#define DIR    -1         // -1: our motors are mounted backwards (+1 for a normal robot)

#define COLOR  IN_3       // color sensor, looking down at the floor
#define SONAR  IN_4       // ultrasonic sensor, looking forward

// Run calibrate once. Drives ~100 cm and turns 2 circles? Then use 5.6 and 2.1.
#define WHEEL_D     2.8   // cm moved per motor turn / pi
#define TURN_FACTOR 4.2   // motor degrees per 1 degree of robot turn

// --- small helpers used by most programs ---
long CmToDeg(float cm)
{
  return cm * 360 / (3.1416 * WHEEL_D);
}

float DegToCm(long deg)
{
  return deg * 3.1416 * WHEEL_D / 360;
}

void Forward(int power)                // drive forward until Off(BOTH)
{
  OnFwdReg(BOTH, power * DIR, OUT_REGMODE_SYNC);
}

long Travel(long startDeg)             // motor degrees driven forward since startDeg
{
  return (MotorRotationCount(LEFT) - startDeg) * DIR;
}

// Move and turns count the encoder themselves (exact to 1 deg, Report 1).
// Not RotateMotorEx: with sync on it can move only half (BricxCC bug #13).
void Move(float cm)                    // forward (negative = back)
{
  long s0 = MotorRotationCount(LEFT);
  if (cm >= 0) Forward(40); else Forward(-40);
  until(abs(Travel(s0)) >= abs(CmToDeg(cm)));
  Off(BOTH);
  Wait(100);
}

void Spin(int angle, int pct)          // turn on the spot (pct 100 = right, -100 = left)
{
  long s0 = MotorRotationCount(LEFT);
  OnFwdSync(BOTH, 30 * DIR, pct);
  until(abs(MotorRotationCount(LEFT) - s0) >= angle * TURN_FACTOR);
  Off(BOTH);
  Wait(100);
}

void TurnRight(int angle) { Spin(angle, 100); }
void TurnLeft(int angle)  { Spin(angle, -100); }

void WaitEnter()
{
  until(ButtonPressed(BTNCENTER, false));
  until(!ButtonPressed(BTNCENTER, false));
  Wait(200);
}
