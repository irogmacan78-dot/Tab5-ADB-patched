// Leonardo 는 13번 L LED 와, USB 옆 RX/TX 표시용 LED(17=RX, 30=TX, active-low)를 모두 갖고 있다.
void setup() {
  pinMode(13, OUTPUT);
  pinMode(17, OUTPUT);  // RX LED
  pinMode(30, OUTPUT);  // TX LED
}

void loop() {
  digitalWrite(13, HIGH);
  digitalWrite(17, LOW);   // active-low
  digitalWrite(30, HIGH);
  delay(500);
  digitalWrite(13, LOW);
  digitalWrite(17, HIGH);
  digitalWrite(30, LOW);
  delay(500);
}
