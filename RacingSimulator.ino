#include <LiquidCrystal.h>
#define RS 11
#define E 10
#define DB4 4
#define DB5 5
#define DB6 6
#define DB7 7
#define POTENTIOMETER A1
#define GEAR_UP 8
#define GEAR_DOWN 3
#define BRAKE 9
byte brakeButtonState = LOW;
byte gearUpButtonState = LOW;
byte gearDownButtonState = LOW;
long direction;
long score = 0;
bool flag = true;
int previousOption = 6;
LiquidCrystal lcd(RS, E, DB4, DB5, DB6, DB7);

bool turnLeft() {
  lcd.setCursor(0, 0);
  lcd.print("Turn Left       ");
  delay(2000);
  long newDirection = analogRead(POTENTIOMETER);
  if(direction <= newDirection) {
    direction = newDirection;
    return true;
  } else return false;
}

bool turnRight() {
  lcd.setCursor(0, 0);
  lcd.print("Turn Right      ");
  delay(2000);
  long newDirection = analogRead(POTENTIOMETER);
  if(direction >= newDirection) {
    direction = newDirection;
    return true;
  } else return false;
}

bool brake() {
  unsigned long start = millis();
  lcd.setCursor(0, 0);
  lcd.print("Brake           ");
  unsigned long timeBrakeApplied = 0;
  while(millis() - start <= 2000) {
    if(digitalRead(BRAKE) == HIGH) {
      delay(20);
      if(digitalRead(BRAKE) == HIGH) {
        return true;
      }
    }
  }
  return false;
}

bool gearUp() {
  unsigned long start = millis();
  lcd.setCursor(0, 0);
  lcd.print("Gear up         ");
  unsigned long timeBrakeApplied = 0;
  while(millis() - start <= 2000) {
    if(digitalRead(GEAR_UP) == HIGH) {
      delay(20);
      if(digitalRead(GEAR_UP) == HIGH) {
        return true;
      }
    }
  }
  return false;
}

bool gearDown() {
  unsigned long start = millis();
  lcd.setCursor(0, 0);
  lcd.print("Gear down       ");
  unsigned long timeBrakeApplied = 0;
  while(millis() - start <= 2000) {
    if(digitalRead(GEAR_DOWN) == HIGH) {
      delay(20);
      if(digitalRead(GEAR_DOWN) == HIGH) {
        return true;
      }
    }
  }
  return false;
}

void setup() {
  lcd.begin(16, 2);
  pinMode(POTENTIOMETER, INPUT);
  pinMode(GEAR_UP, INPUT);
  pinMode(GEAR_DOWN, INPUT);
  pinMode(BRAKE, INPUT);
  direction = analogRead(POTENTIOMETER);
  lcd.setCursor(0, 0);
  lcd.print("Initializing... ");
  delay(5000);
}

void loop() {
  while(flag){
    int option = random(5);
    if(previousOption != option) {
      previousOption = option;
      switch(option){
        case 0: {
          flag = turnLeft();
          break;
        }
        case 1: {
          flag = gearUp();
          break;
        }
        case 2: {
          flag = brake();
          break;
        }
        case 3: {
          flag = turnRight();
          break;
        }
        case 4: {
          flag = gearDown();
          break;
        }
      }
    }
    if(flag) score++;
  }
  lcd.setCursor(0, 0);
  lcd.print("Crashed         ");
  String msg = "Score: " + (String)score;
  lcd.setCursor(0, 1);
  lcd.print(msg);
}