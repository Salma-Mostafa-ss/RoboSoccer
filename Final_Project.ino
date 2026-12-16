//Speed
int speed = 100;

// declaration of motor driver pins
const int ENA = 3; // Front Right PWM
const int IN1 = 2;
const int IN2 = 4;
const int ENB = 5; // Front Left PWM
const int IN3 = 7;
const int IN4 = 6;
// declaration of second motor driver pins
const int ENA2 = 9; // Rear Right PWM
const int IN12 = 8;
const int IN22 = 10;
const int ENB2 = 11; // Rear Left PWM
const int IN32 = 12;
const int IN42 = 13;

unsigned long LastTime;
unsigned long Safe = 500;

void Forward(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);

  // Control the second motor driver
  digitalWrite(IN12, HIGH);
  digitalWrite(IN22, LOW);
  digitalWrite(IN32, HIGH);
  digitalWrite(IN42, LOW);
  analogWrite(ENA2, speed);
  analogWrite(ENB2, speed);
}
void Backward(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);

  // Control the second motor driver
  digitalWrite(IN12, LOW);
  digitalWrite(IN22, HIGH);
  digitalWrite(IN32, LOW);
  digitalWrite(IN42, HIGH);
  analogWrite(ENA2, speed);
  analogWrite(ENB2, speed);
}
void TurnLeft(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);

  // Control the second motor driver
  digitalWrite(IN12, HIGH);
  digitalWrite(IN22, LOW);
  digitalWrite(IN32, LOW);
  digitalWrite(IN42, HIGH);
  analogWrite(ENA2, speed);
  analogWrite(ENB2, speed);
}
void TurnRight(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);

  // Control the second motor driver
  digitalWrite(IN12, LOW);
  digitalWrite(IN22, HIGH);
  digitalWrite(IN32, HIGH);
  digitalWrite(IN42, LOW);
  analogWrite(ENA2, speed);
  analogWrite(ENB2, speed);
}
void Stop(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  // Control the second motor driver
  digitalWrite(IN12, LOW);
  digitalWrite(IN22, LOW);
  digitalWrite(IN32, LOW);
  digitalWrite(IN42, LOW);
  analogWrite(ENA2, 0);
  analogWrite(ENB2, 0);
}
void Brake(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, 255);
  analogWrite(ENB, 255);

  // Control the second motor driver
  digitalWrite(IN12, HIGH);
  digitalWrite(IN22, HIGH);
  digitalWrite(IN32, HIGH);
  digitalWrite(IN42, HIGH);
  analogWrite(ENA2, 255);
  analogWrite(ENB2, 255);

  braking = true;
}

void Kick(){
  int current = speed;
  speed = 255;
  Forward();
  delay(300);
  speed = current;
  Stop();
}

void ForwardRight(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 128);
  analogWrite(ENB, 255);

  // Control the second motor driver
  digitalWrite(IN12, HIGH);
  digitalWrite(IN22, LOW);
  digitalWrite(IN32, HIGH);
  digitalWrite(IN42, LOW);
  analogWrite(ENA2, 128);
  analogWrite(ENB2, 255);
}
void ForwardLeft(){
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, 255);
  analogWrite(ENB, 128);

  // Control the second motor driver
  digitalWrite(IN12, HIGH);
  digitalWrite(IN22, LOW);
  digitalWrite(IN32, HIGH);
  digitalWrite(IN42, LOW);
  analogWrite(ENA2, 255);
  analogWrite(ENB2, 128);
}
void BackwardRight(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, 128);
  analogWrite(ENB, 255);

  // Control the second motor driver
  digitalWrite(IN12, LOW);
  digitalWrite(IN22, HIGH);
  digitalWrite(IN32, LOW);
  digitalWrite(IN42, HIGH);
  analogWrite(ENA2, 128);
  analogWrite(ENB2, 255);
}
void BackwardLeft(){
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, 255);
  analogWrite(ENB, 128);

  // Control the second motor driver
  digitalWrite(IN12, LOW);
  digitalWrite(IN22, HIGH);
  digitalWrite(IN32, LOW);
  digitalWrite(IN42, HIGH);
  analogWrite(ENA2, 255);
  analogWrite(ENB2, 128);
}

// Setup for All motors and Bluetooth module
void setup() {
  Serial.begin(9600);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  // Setup for the second motor driver
  pinMode(ENA2, OUTPUT);
  pinMode(IN12, OUTPUT);
  pinMode(IN22, OUTPUT);
  pinMode(IN32, OUTPUT);
  pinMode(IN42, OUTPUT);
  pinMode(ENB2, OUTPUT);

  Stop();
  LastTime = millis();
}

void loop() {

  if (Serial.available() > 0){
    char c = Serial.read();
    LastTime = millis();

    switch(c){
      case 'F': Forward(); break;
      case 'B': Backward(); break;
      case 'R': TurnRight(); break;
      case 'L': TurnLeft();  break;
      case 'S': Stop(); break;
      case 'H': ForwardRight(); break;
      case 'G': ForwardLeft(); break;
      case 'J': BackwardRight(); break;
      case 'I': BackwardLeft(); break;
      case 'W': speed = 128; break;
      case 'Z': speed = 90; break;
      case 'Y': speed = 255; break;
      case 'X': Brake(); break;
      case 'V': Kick(); break;

    }
  }
  if ((millis() - LastTime) > Safe){
    Stop();
  }

}
