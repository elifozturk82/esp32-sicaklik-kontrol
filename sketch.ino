#include <WiFi.h>
#include <HTTPClient.h>
#include <DHTesp.h>

String apiKey = "BURAYA_ANAHTAR";
DHTesp dht;

void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  dht.setup(15, DHTesp::DHT22);
  WiFi.begin("Wokwi-GUEST", "", 6);
  while (WiFi.status() != WL_CONNECTED) delay(500);
  Serial.println("WiFi baglandi");
}

void loop() {
  float t = dht.getTemperature();
  digitalWrite(2, t > 28 ? HIGH : LOW);

  HTTPClient http;
  http.begin("http://api.thingspeak.com/update?api_key=" + apiKey + "&field1=" + String(t));
  int sonuc = http.GET();
  Serial.println("Sicaklik: " + String(t) + "  Sonuc: " + String(sonuc));
  http.end();

  delay(20000);
}
