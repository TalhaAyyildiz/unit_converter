#include <stdio.h>
int main(){
    int anasecim;
    int altSecim;
    double deger;
    double sonuc;
    int toplamdonusum =0;
    int hataligiris = 0;
    while(1){
        printf("==========BIRIM DONUSTURUCU===========\n");
        printf("sicaklik donusumleri icin : 1\n");
        printf("uzunluk donusumleri icin : 2\n");
        printf("kutle donusumleri icin : 3\n");
        printf("cikis icin : 4\n");
        printf("seciminiz:  ");
        scanf("%d",&anasecim);

        if(anasecim == 4){
        break;
        }
        switch(anasecim){
            case 1:
                printf("\n--- Sicaklik Menusu ---\n");
                printf("1. Santigrat (C) -> Fahrenheit (F)\n");
                printf("2. Fahrenheit (F) -> Santigrat (C)\n");
                printf("3. Santigrat (C) -> Kelvin (K)\n");
                printf("4. Kelvin (K) -> Santigrat (C)\n");
                printf("Secim: ");
                scanf("%d", &altSecim);

                printf("degeri giriniz: ");
                scanf("%lf",&deger);

                switch(altSecim){
                    case 1:
                        if(deger < -273.15){
                            printf("hata :sicaklik mutlak sifirin altinda olamaz\n");
                            hataligiris++;
                        }else{
                            sonuc = (deger * 9.0 / 5.0) + 32.0;
                            printf("Sonuc: %.2lf F\n",sonuc);
                            toplamdonusum++;
                        }
                        break;
                    case 2:
                        if(deger < -459.60){
                            printf("hata :sicaklik mutlak sifirin altinda olamaz\n");
                            hataligiris++;
                        }else{
                            sonuc = (deger - 32.0) * 5.0 / 9.0;
                            printf("Sonuc: %.2lf C\n",sonuc);
                            toplamdonusum++;
                        }
                        break;
                    case 3:
                        if(deger < -273.15){
                            printf("hata :sicaklik mutlak sifirin altinda olamaz\n");
                            hataligiris++;
                        }else{
                            sonuc = deger + 273.15;
                            printf("Sonuc: %.2lf K\n",sonuc);
                            toplamdonusum++;
                        }
                        break;
                    case 4:
                        if(deger < 0){
                            printf("hata: kelvin degeri sifirdan kucuk olamaz\n");
                            hataligiris++;
                        }else{
                            sonuc = deger - 273.15;
                            printf("Sonuc: %.2lf C\n",sonuc);
                            toplamdonusum++;
                        }
                        break;
                    default:
                        printf("gecersiz altsecim\n");
                        hataligiris++;
                        break;
                }break;
            case 2:
                printf("\n--- Uzunluk Menusu ---\n");
                printf("1. Santimetre (cm) -> Metre (m)\n");
                printf("2. Metre (m) -> Santimetre (cm)\n");
                printf("3. Metre (m) -> Kilometre (km)\n");
                printf("4. Kilometre (km) -> Metre (m)\n");
                printf("5. Metre (m) -> Mil (mile)\n");
                printf("Secim: ");
                scanf("%d", &altSecim);

                printf("Uzunluk degerini girin: ");
                scanf("%lf", &deger);

                if(deger <0.0){
                    printf("hata:uzunluk negatif olamaz\n");
                    hataligiris++;
                }else{
                    switch(altSecim){
                        case 1:
                        sonuc = deger / 100.0;
                        printf("sonuc: %.2lf m\n",sonuc);
                        toplamdonusum++;
                        break;
                        case 2:
                            sonuc = deger * 100.0;
                            printf("Sonuc: %.2lf cm\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 3:
                            sonuc = deger / 1000.0;
                            printf("Sonuc: %.2lf km\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 4:
                            sonuc = deger * 1000.0;
                            printf("Sonuc: %.2lf m\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 5:
                            sonuc = deger / 1609.344;
                            printf("Sonuc: %.2lf mile\n", sonuc);
                            toplamdonusum++;
                            break;
                        default:
                            printf("Gecersiz alt secim!\n");
                            hataligiris++;
                            break;
                    }
                }
                break;
            case 3:
                printf("\n--- Kutle Menusu ---\n");
                printf("1. Gram (g) -> Kilogram (kg)\n");
                printf("2. Kilogram (kg) -> Gram (g)\n");
                printf("3. Kilogram (kg) -> Ton (t)\n");
                printf("4. Ton (t) -> Kilogram (kg)\n");
                printf("5. Kilogram (kg) -> Pound (lb)\n");
                printf("Secim: ");
                scanf("%d", &altSecim);

                printf("Kutle degerini girin: ");
                scanf("%lf", &deger);

                if(deger < 0.0){
                    printf("hata: kutle negatif olamaz\n");
                    hataligiris++;
                }else{
                    switch(altSecim){
                        case 1:
                            sonuc = deger / 1000.0;
                            printf("Sonuc: %.3lf kg\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 2:
                            sonuc = deger * 1000.0;
                            printf("Sonuc: %.2lf g\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 3:
                            sonuc = deger / 1000.0;
                            printf("Sonuc: %.3lf t\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 4:
                            sonuc = deger * 1000.0;
                            printf("Sonuc: %.2lf kg\n", sonuc);
                            toplamdonusum++;
                            break;
                        case 5:
                            sonuc = deger * 2.20462;
                            printf("Sonuc: %.2lf lb\n", sonuc);
                            toplamdonusum++;
                            break;
                        default:
                            printf("Gecersiz alt secim!\n");
                            hataligiris++;
                            break;

                    }
                }break;
            default:
                printf("Gecersiz ana menu secimi! Lutfen 1 ile 4 arasinda bir sayi girin.\n");
                hataligiris++;
                break;
        }

    }

    printf("\n=== OTURUM OZETI ===\n");
    printf("Basarili donusum sayisi: %d\n", toplamdonusum);
    printf("Hatali / gecersiz giris sayisi: %d\n", hataligiris);
    printf("Programdan cikis yapildi.\n");

    return 0;
}