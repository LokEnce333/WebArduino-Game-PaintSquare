# Игра "Paint квадратик"
## Как это работает?
Через порт Serial посылаются координаты джойстика-контролера на компьютер. Там при помощи JavaScript парсятся данные, и транслируются в игровой формат
## Как играть?
Подключаем к Arduino контролер-джойстик <b>KY-023</b>, и саму плату подключаем портом Serial.
## Какой код на ардуино?
Порты можете подстраивать под себя, я выбрал следющие:
```
const int pinX = A0;
const int pinY = A1;
const int click = 2;

void setup() {
  Serial.begin(9600);
  pinMode(pinX, INPUT);
  pinMode(pinY, INPUT);
  pinMode(click, INPUT_PULLUP);
}

void loop() {
  bool isClicked = !digitalRead(click);
  int x = analogRead(pinX);
  int y = analogRead(pinY);
  Serial.print(x);
  Serial.print(";");
  Serial.print(y);
  Serial.print(";");
  if(isClicked) Serial.println(1);
  else Serial.println(0);
  delay(100);
}
```