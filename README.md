# unit_converter
 A simple console-based unit converter in C built with a while loop, switch-case menus, and if-else checks. It handles temperature, length, and mass conversions, validates invalid or physically impossible inputs, and displays a session summary on exit.

C dili ile yazılmış, konsol üzerinden çalışan basit ve anlaşılır bir birim dönüştürücü uygulamasıdır. Program; `while` döngüsü, `switch-case` menü yapıları ve `if-else` koşullu kontrolleri kullanılarak geliştirilmiştir.

## Özellikler

* **Sıcaklık Dönüşümleri:**
  * Santigrat (°C) ↔ Fahrenheit (°F)
  * Santigrat (°C) ↔ Kelvin (K)
  * Mutlak sıfır ve sıfır altı Kelvin değerleri için hata kontrolü
* **Uzunluk Dönüşümleri:**
  * Santimetre (cm) ↔ Metre (m)
  * Metre (m) ↔ Kilometre (km)
  * Metre (m) ↔ Mil (mile)
  * Negatif uzunluk değerleri için kontrol
* **Kütle Dönüşümleri:**
  * Gram (g) ↔ Kilogram (kg)
  * Kilogram (kg) ↔ Ton (t)
  * Kilogram (kg) ↔ Pound (lb)
  * Negatif kütle değerleri için kontrol
* **Oturum Özeti:** Çıkış yapıldığında yapılan başarılı dönüşüm ve hatalı/geçersiz giriş sayılarını ekrana yazdırır.

## Derleme ve Çalıştırma

Kodu `gcc` ile derleyip çalıştırmak için:

```bash
gcc main.c -o donusturucu
./donusturucu
```

*(Windows'ta çıktı dosyası `donusturucu.exe` olarak oluşur.)*

---

# Unit Converter (C)

A simple, easy-to-follow console-based unit converter written in C. It is built using a `while` loop, `switch-case` menus, and `if-else` validation checks.

## Features

* **Temperature Conversions:**
  * Celsius (°C) ↔ Fahrenheit (°F)
  * Celsius (°C) ↔ Kelvin (K)
  * Validation for values below absolute zero and negative Kelvin values
* **Length Conversions:**
  * Centimeter (cm) ↔ Meter (m)
  * Meter (m) ↔ Kilometer (km)
  * Meter (m) ↔ Mile (mile)
  * Validation for negative length values
* **Mass Conversions:**
  * Gram (g) ↔ Kilogram (kg)
  * Kilogram (kg) ↔ Ton (t)
  * Kilogram (kg) ↔ Pound (lb)
  * Validation for negative mass values
* **Session Summary:** Prints the total number of successful conversions and invalid/erroneous inputs upon exit.

## Build and Run

To compile and run the program with `gcc`:

```bash
gcc main.c -o donusturucu
./donusturucu
```

*(On Windows, the output binary is generated as `donusturucu.exe`.)*
