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