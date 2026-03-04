#include <iostream>
#include <stdio.h>

int main(){
    int menu, hari, angka_terbesar, angka1, angka2, angka3, angka;

// Menu Pilihan dan Tampilan Headline
    printf(" _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_\n");
    printf("(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)\n");
    printf(" (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_) \n");
    printf("   _                                                                                          _   \n");
    printf(" _( )_                                                                                      _( )_\n");
    printf("(_ o _)      _______   _______    ______   _______   _______       __      ___      ___    (_ o _)\n");
    printf(" (_,_)      |   __ \"\\ /\"      \\  /    \" \\ /\" _   \"| /\"      \\     /\"\"\\    |\"  \\    /\"  |    (_,_) \n");
    printf("   _        (. |__) :|:        |// ____  (: ( \\___)|:        |   /    \\    \\   \\  //   |      _   \n");
    printf(" _( )_      |:  ____/|_____/   /  /    ) :\\/ \\     |_____/   )  /' /\\  \\   /\\\\  \\/     |    _( )_ \n");
    printf("(_ o _)     (|  /     //      (: (____/ ////  \\ ___ //      /  //  __'  \\ |: \\.        |   (_ o _)\n");
    printf(" (_,_)     /|__/ \\   |:  __   \\\\        /(:   _(  _|:  __   \\ /   /  \\\\  \\|.  \\    /:  |    (_,_) \n");
    printf("   _      (_______)  |__|  \\___)\"______/  \\_______)|__|  \\___(___/    \\___|___|\\__/|___|      _   \n");
    printf(" _( )_                                                                                      _( )_\n");
    printf("(_ o _)    ___________ ____  ____  _______      __       ________                          (_ o _)\n");
    printf(" (_,_)    (\"     _   \"(\"  _||_ \" |/\" _   \"|    /\"\"\\     /\"       )                          (_,_) \n");
    printf("   _       )__/  \\\\__/|   (  ) : (: ( \\___)   /    \\   (:   \\___/                             _   \n");
    printf(" _( )_        \\\\_ /   (:  |  | . )\\/ \\       /' /\\  \\   \\___  \\                             _( )_ \n");
    printf("(_ o _)       |.  |    \\\\ \\__/ // //  \\ ___ //  __'  \\   __/  \\\\                           (_ o _)\n");
    printf(" (_,_)        \\:  |    /\\\\ __ //\\(:   _(  _/   /  \\\\  \\ /\" \\   :)                           (_,_) \n");
    printf("   _           \\__|   (__________)\\_______(___/    \\___(_______/                              _   \n");
    printf(" _( )_                                                                                      _( )_\n");
    printf("(_ o _)                                                                                    (_ o _)\n");
    printf(" (_,_)                                                                                      (_,_) \n");
    printf("   _      _      _      _      _      _      _      _      _      _      _      _      _      _   \n");
    printf(" _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_  _( )_ \n");
    printf("(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)(_ o _)\n");
    printf(" (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_)  (_,_) \n");

    printf("\t   Selamat Datang");
    printf("\n\tSilakan Pilih Menu Anda\n");
    printf("\n1. Bilangan Ganjil Genap\n");
    printf("2. Tiga Angka Terbesar\n");
    printf("3. Hari Dalam Seminggu\n");
    printf("4. Keluar Program\n");

    printf("Masukkan Pilihan Anda  : "); 
    scanf("%d", &menu);

//case-case untuk menu pilihan
    switch (menu) {
        case 1: // Bilangan Ganjil Genap

            system("cls");
            printf("Masukkan Angka : ");
            scanf("%d", &angka);

            if (angka % 2 == 0) {
                printf("%d Adalah Bilangan Genap\n", angka);
            } else {
                printf("%d Adalah Bilangan Ganjil\n", angka);
            }
            break;

        case 2: // Tiga Angka Terbesar
        
            system("cls");
            printf("Masukkan Angka Pertama : ");
            scanf("%d", &angka1);
            printf("Masukkan Angka Kedua   : ");
            scanf("%d", &angka2);
            printf("Masukkan Angka Ketiga  : ");
            scanf("%d", &angka3);

            if (angka1 >= angka2 && angka1 >= angka3) {
                angka_terbesar = angka1;
            } else if (angka2 >= angka1 && angka2 >= angka3) {
                angka_terbesar = angka2;
            } else {
                angka_terbesar = angka3;
            }

            printf("Angka Terbesar adalah  : %d\n", angka_terbesar);
            break;

        case 3: // Hari dalam seminggu
            system("cls");
            printf("Masukkan Angka [1-7]   : ");
            scanf("%d", &hari);

            if (hari == 1) {
                printf("Minggu\n");
            } else if (hari == 2) {
                printf("Senin\n");
            } else if (hari == 3) {
                printf("Selasa\n");
            } else if (hari == 4) {
                printf("Rabu\n");
            } else if (hari == 5) {
                printf("Kamis\n");
            } else if (hari == 6) {
                printf("Jumat\n");
            } else if (hari == 7) {
                printf("Sabtu\n");

                //jika memasukan angka menu tapi tidak ada di menu.
            } else {
                printf("Error! Pilih angka [1-7]\n");
            }
            break;

        case 4: // Keluar
            printf("Anda Keluar Dari Program\n");
            return 0;

        //Jika memasukan angka menu tapi tidak ada di menu.
        default:
            printf("Error! Pilih angka [1/2/3/4]\n");
            break;
    }

    return 0;
}
