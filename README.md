# ESP32 IoT Sıcaklık Kontrol Sistemi

ESP32 ve DHT22 ile sıcaklığı izleyen ve kontrol eden bir
Wokwi simülasyonu.

## Özellikler
- DHT22 ile sıcaklık ölçümü
- 28 °C üzerinde çıkışı etkinleştirme (LED, fanı temsil eder)
- Wi-Fi üzerinden ThingSpeak'e veri gönderme (20 saniyede bir)

## Bağlantılar
- DHT22 veri pini: GPIO15
- LED (220 Ω dirençle): GPIO2

## Çalıştırma
Koddaki BURAYA_ANAHTAR yerine ThingSpeak Write API Key yazın.
Gerekli kütüphane: DHT sensor library for ESPx

## Görseller
![Devre](devre.png)
![Grafik](grafik.png)

[Simülasyonu çalıştır](https://wokwi.com/projects/484104635571837953)
