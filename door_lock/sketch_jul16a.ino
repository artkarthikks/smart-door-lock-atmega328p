#include <LiquidCrystal.h>
#include <Keypad.h>
#include <Servo.h>
#include <string.h>

#define GREEN_LED A2
#define RED_LED A3
#define BUZZER A4

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
Servo door;

// Password
char password[] = "1234";
char input[5];
byte index = 0;

// Keypad
const byte ROWS = 4;
const byte COLS = 3;

char keys[ROWS][COLS] =
{
  {'1','2','3'},
  {'4','5','6'},
  {'7','8','9'},
  {'*','0','#'}
};

byte rowPins[ROWS] = {6,7,8,9};
byte colPins[COLS] = {10,A0,A1};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup()
{

  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(GREEN_LED, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER, LOW);

  lcd.begin(16,2);

  door.attach(13);      // Servo on D13
  door.write(0);        // Locked position

  lcd.setCursor(0,0);
  lcd.print("SMART DOOR");

  lcd.setCursor(0,1);
  lcd.print("Enter PIN:");
}

void loop()
{
  char key = keypad.getKey();

  if (key)
  {
    // Ignore * and #
    if (key != '*' && key != '#')
    {
      input[index] = key;

      lcd.setCursor(10 + index, 1);
      lcd.print("*");

      index++;

      if (index == 4)
      {
        input[4] = '\0';

        delay(300);

        if (strcmp(input, password) == 0)
        {
          lcd.clear();
          lcd.setCursor(0,0);
          lcd.print("ACCESS");
          lcd.setCursor(0,1);
          lcd.print("GRANTED");

          door.write(90);
          digitalWrite(GREEN_LED, HIGH);
          delay(5000);
          digitalWrite(GREEN_LED, LOW);
          
          door.write(0);
        }
        else
        {
          lcd.clear();
          lcd.setCursor(0,0);
          lcd.print("WRONG");
          lcd.setCursor(0,1);
          lcd.print("PASSWORD");
          digitalWrite(RED_LED, HIGH);
          digitalWrite(BUZZER, HIGH);

          delay(5000);

          digitalWrite(RED_LED, LOW);
          digitalWrite(BUZZER, LOW);
          
        }

        index = 0;

        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print("SMART DOOR");
        lcd.setCursor(0,1);
        lcd.print("Enter PIN:");
      }
    }
  }
}