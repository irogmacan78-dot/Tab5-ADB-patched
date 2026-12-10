// ATtiny85 (8핀 DIP) 물리 3번핀(PB4) = 아두이노 pin 4 에 LED(+저항 220~330옴) 연결
// 시리얼이 없는 칩이라 확인은 LED 깜빡임 + Tab5의 "올리기 성공" 메시지로만 가능
const int LED = 4;

void setup() {
  pinMode(LED, OUTPUT);
}

void loop() {
  digitalWrite(LED, HIGH);
  delay(500);
  digitalWrite(LED, LOW);
  delay(500);
}
