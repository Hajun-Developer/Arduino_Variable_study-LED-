/*스위치 1-4번은 디지털 3,4,5,6 , LED 는 디지털 7+330 저항연결*/
#define SW1 3
#define SW2 4
#define SW3 5
#define SW4 6
#define LED 7

void setup () {

  pinMode(SW1, INPUT);
  pinMode(SW2, INPUT);
  pinMode(SW3, INPUT);
  pinMode(SW4, INPUT);
  pinMode(LED, OUTPUT);

    
}

void loop() {

  const int a = 1;
  const int b = 2;
  const int c = 3;
  const int d = 4;

  if(digitalRead(SW1) == HIGH) {

    for(int i = 0; i < a; i++) {

      digitalWrite(LED, HIGH);
      delay(300);
      digitalWrite(LED, LOW);
      delay(300);

    }
  }

    else if(digitalRead(SW2) == HIGH) {

      for(int i = 0; i < b; i++) {

      digitalWrite(LED, HIGH);
      delay(300);
      digitalWrite(LED, LOW);
      delay(300);
      }
    }

    else if(digitalRead(SW3) == HIGH) {

      for(int i = 0; i < c; i++) {

      digitalWrite(LED, HIGH);
      delay(300);
      digitalWrite(LED, LOW);
      delay(300);
      }
    }

    else if(digitalRead(SW4) == HIGH) {

      for(int i = 0; i < d; i++) {

      digitalWrite(LED, HIGH);
      delay(300);
      digitalWrite(LED, LOW);
      delay(300);
      }
    }

}
