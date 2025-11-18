#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

    //Zadanie 1
    /*
    const int size = 10;
    int tab[size];

    for (int i = 0; i < size; i++) {
        cout << "Wprowadz liczbe nr " << i + 1 << ": ";
        cin >> tab[i];
    }

    cout << "\nLiczby w odwrotnej kolejnosci:\n";
    for (int i = size - 1; i >= 0; i--) {
        cout << tab[i] << " ";
    }
    cout << endl;

    */
    //Zadanie 2
    /*
    int n;
    cout << "Ile liczb Fibonacciego chcesz wyznaczyc? ";
    cin >> n;

    if (n < 2) {
    cout << "Musisz podac liczbe co najmniej 2." << endl;
    return 0;
    }

    int tab[100];
    tab[0] = 0;
    tab[1] = 1;

    for (int i = 2; i < n; i++) {
         tab[i] = tab[i - 1] + tab[i - 2];
     }

    cout << "Ciag Fibonacciego (" << n << " elementow):\n";
    for (int i = 0; i < n; i++) {
         cout << tab[i] << " ";
     }
     */
     //Zadanie 3
     /*
     const int size = 10;
     int tab[size];
     srand(time(0));

     for (int i = 0; i < size; i++) {
     tab[i] = rand() % 100;
         cout << tab[i] << " ";
     }

     double suma = 0;
     for (int i = 0; i < size; i++) suma += tab[i];
     double srednia = suma / size;

     int minVal = tab[0], maxVal = tab[0];
     for (int i = 1; i < size; i++) {
         if (tab[i] < minVal) minVal = tab[i];
         if (tab[i] > maxVal) maxVal = tab[i];
     }

     cout << "Srednia: " << srednia << endl;
     cout << "Elementy mniejsze od sredniej: ";
     for (int i = 0; i < size; i++) if (tab[i] < srednia) cout << tab[i] << " ";
     cout << "\nMin: " << minVal << ", Max: " << maxVal << endl;
     */

     //Zadanie 4
    /*
    int wiersze, kolumny;
    cout << "Podaj liczbe wierszy: ";
    cin >> wiersze;
    cout << "Podaj liczbe kolumn:";
    cin >> kolumny;

    int macierz[50][50];

    cout << "Podaj elementy macierzy:" << endl;
    for (int w = 0; w < wiersze; w++) {
        for (int k = 0; k < kolumny; k++) {
            cout << "Element [" << w << "][" << k << "]: ";
            cin >> macierz[w][k];
        }
    }

    cout << "Twoja macierz:";
    for (int w = 0; w < wiersze; w++) {
        for (int k = 0; k < kolumny; k++) {
            cout << macierz[w][k] << " ";
        }

    }
    */

    //Zadanie 5
    /*
const int size = 10;
double tablica[size];
int ile;

cout << "Ile liczb chcesz podac (0-10)? ";
cin >> ile;

for (int i = 0; i < size; i++) {
    if (i < ile) {
        cout << "Wprowadz liczbe nr " << i + 1 << ": ";
        cin >> tablica[i];
    }
    else {
        tablica[i] = 0;
    }
}

double suma = 0;
double minVal = tablica[0], maxVal = tablica[0];
for (int i = 0; i < size; i++) {
    suma += tablica[i];
    if (tablica[i] < minVal) minVal = tablica[i];
    if (tablica[i] > maxVal) maxVal = tablica[i];
}

cout << "Srednia: " << suma / size;
cout<< "Minimalna wartosc: " << minVal;
cout << "Maksymalna wartosc: " << maxVal << endl;
*/

//Zadanie 6
/*
const int size = 10;
int tablica[size];
srand(time(0));

for (int i = 0; i < size; i++) {
    tablica[i] = rand() % 11;
    cout << tablica[i];
}

int szczesliwaLiczba = rand() % 11;
cout << "Szczesliwa liczba: " << szczesliwaLiczba << endl;

int licznik = 0;
for (int i = 0; i < size; i++) {
    if (tablica[i] == szczesliwaLiczba) licznik++;
}

cout << "Wystapila " << licznik << " razy." << endl;
*/

//Zadanie 7
/*
const int size = 3;
int macierzA[size][size], macierzB[size][size], macierzC[size][size];

cout << "Podaj elementy macierzy A:";
    for (int w = 0; w < size; w++) {
        for (int k = 0; k < size; k++) {
            cout << "A[" << w << "][" << k << "]: ";
            cin >> macierzA[w][k];
        }
    }

cout << "Podaj elementy macierzy B:";
for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        cout << "B[" << w << "][" << k << "]: ";
        cin >> macierzB[w][k];
    }
}

for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        macierzC[w][k] = macierzA[w][k] + macierzB[w][k];
    }
}

cout << "Suma macierzy : ";
for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        cout << macierzC[w][k];
    }
}
*/

//Zadanie 8
/*

const int size = 3;
int macierzA[size][size], macierzB[size][size], macierzC[size][size] = { 0 };

cout << "Podaj elementy macierzy A:" << " ";
for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        cout << "A[" << w << "][" << k << "]: ";
        cin >> macierzA[w][k];
    }
}

cout << "Podaj elementy macierzy B:" << " ";
for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        cout << "B[" << w << "][" << k << "]: ";
        cin >> macierzB[w][k];
    }
}

for (int w = 0; w < size; w++) {
    for (int k = 0; k < size; k++) {
        for (int m = 0; m < size; m++) {
        macierzC[w][k] += macierzA[w][m] * macierzB[m][k];
        }
    }
}

cout << "Iloczyn macierzy:" << " ";
for (int w = 0; w < size; w++) {
     for (int k = 0; k < size; k++) {
        cout << macierzC[w][k] << " ";
     }
}
 */

//Zadanie 9
/*
    const int size = 3;
    int macierz[size][size];
    int sumaPrzekatnej = 0;

    cout << "Podaj elementy macierzy " << size << "x" << size << ":" << endl;
    for (int w = 0; w < size; w++) {
        for (int k = 0; k < size; k++) {
            cout << "[" << w << "][" << k << "]: ";
            cin >> macierz[w][k];
        }
    }

    for (int i = 0; i < size; i++) {
        sumaPrzekatnej += macierz[i][i];
    }

    cout << "Suma elementow na glownej przekatnej: " << sumaPrzekatnej << endl;
    */

//Zadanie 10
    const int size = 10;
    int tablica[size];

    cout << "Podaj 10 liczb calkowitych:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Liczba nr " << i + 1 << ": ";
        cin >> tablica[i];
    }

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (tablica[j] > tablica[j + 1]) {
                int temp = tablica[j];
                tablica[j] = tablica[j + 1];
                tablica[j + 1] = temp;
            }
        }
    }

    cout << "Posortowana tablica: ";
    for (int i = 0; i < size; i++) {
        cout << tablica[i] << " ";
    }


}
