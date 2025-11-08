#include <iostream>
#include <cstdlib>
#include <time.h>
#include <limits>
using namespace std;
int sayi=0 , tahmin , counter=0 ; 
string girilen_sayi;
bool sayi_mi;
int main() {
    srand(time(0));
    sayi=rand()%100+1;
    cout << "1 ile 100 arasinda bir sayi tuttum, tahmin et bakalim:";

    while (true) {
        cin >> girilen_sayi;
        sayi_mi = true; for (char y : girilen_sayi) {
            if (!isdigit(y)) {
                sayi_mi = false; 
                break;
            }      
        }
        if(!sayi_mi) {
            cout << "Lutfen bir sayi giriniz:"; 
            continue;
        }
        tahmin = stoi(girilen_sayi);
        if (tahmin < sayi) {
            counter++;
            cout << "Daha buyuk bir sayi soyle:";

        }
        else if (tahmin > sayi) {
            counter++;
            cout << "Daha kucuk bir sayi soyle:";
        }
        else if (tahmin == sayi) {
            break;
        }
    }
    cout << "Bildin! tebrikler Gizli sayi :" << sayi << endl; 
    cout << "Toplam tahmin sayiniz : " << counter << endl;
}
