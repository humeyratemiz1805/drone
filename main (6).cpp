/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

string droneKontrol(int yuk, int yukseklik, int pil)
{
    
    if (yuk > 500)
        return "Agir yuk, ucamaz!";

    
    if (yukseklik > 200)
        return "Radar disi! Ucus guvensiz!";

    if (yukseklik < 20)
        return "Yukseklik guvensiz, ucus guvensiz!";

   
    double pilTuketimi = ((yuk + yukseklik) / 10.0) * 5.0;
    double kalanPil = pil - pilTuketimi;

   
    if (pil < 50)
        return "Pil seviyesi dusuk, ucus guvensiz!";

    if (kalanPil < 10)
        return "Ucus sonu pil cok dusuk, ucus guvensiz!";

    
    return "Ucus guvenli! Kalan pil: %" + to_string((int)kalanPil);
}

int main()
{
   
    int yukler[5]       = {550, 240, 300, 350, 450};
    int hizlar[5]       = {120, 180, 110, 80, 100}; 
    int yukseklikler[5] = {140, 150, 210, 15, 150};

    int pil = 100; 
    for (int i = 0; i < 5; i++)
    {
        cout << yukler[i] << " g  -  "
             << yukseklikler[i] << " m  ->  "
             << droneKontrol(yukler[i], yukseklikler[i], pil) 
             << endl;
    }

    return 0;
}
