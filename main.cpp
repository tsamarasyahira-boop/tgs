
#include <iostream>
using namespace std;

int main() {

    int pilihan, jumlah, harga, subtotal;
    int total = 0, diskon, bayar;
    char ulang;

    do {

        cout << "==============================" << endl;
        cout << "       KASIR TIKET BUS        " << endl;
        cout << "==============================" << endl;

        cout << "1. Malang - Surabaya Rp35000" << endl;
        cout << "2. Malang - Pasuruan Rp20000" << endl;
        cout << "3. Malang - Jombang  Rp25000" << endl;

        cout << "Masukkan pilihan tujuan : ";
        cin >> pilihan;

        if (pilihan == 1) {
            harga = 35000;
            cout << "Tujuan : Malang - Surabaya" << endl;
        }
        else if (pilihan == 2) {
            harga = 20000;
            cout << "Tujuan : Malang - Pasuruan" << endl;
        }
        else if (pilihan == 3) {
            harga = 25000;
            cout << "Tujuan : Malang - Jombang" << endl;
        }
        else {
            harga = 0;
            cout << "Pilihan tidak tersedia!" << endl;
        }

        if (harga > 0) {

            cout << "Harga tiket : Rp" << harga << endl;

            cout << "Jumlah penumpang : ";
            cin >> jumlah;

            subtotal = harga * jumlah;

            cout << "Subtotal : Rp" << subtotal << endl;

            total = total + subtotal;

        }

           cout << endl;
         cout << "==============================" << endl;
         cout << "       TOTAL PEMBAYARAN       " << endl;
         cout << "==============================" << endl;

    cout << "Total keseluruhan : Rp" << total << endl;

    cout << "Masukkan total pembelian : Rp";
    cin >> total;

    if (total > 100000) {
        diskon = total * 1 / 100;
    }
    else {
        diskon = 0;
    }

    bayar = total - diskon;

    cout << "Total pembelian : Rp" << total << endl;
    cout << "Diskon : Rp" << diskon << endl;
    cout << "Total bayar : Rp" << bayar << endl;

    cout << "Ingin memesan lagi? (y/t) : ";
        cin >> ulang;
    } while (ulang == 'y' || ulang == 'Y');
    

    return 0;
}
