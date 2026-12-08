
AKANAN DAN MINUMAN  " << endl;
    cout << "==============================" << endl;

    cout << "\n===== MENU MAKANAN =====" << endl;

    for (int i = 0; i < 3#include <iostream>
#include <string>
using namespace std;

int main() {

    string Makanan[3] = {"Soto", "Bakso", "Pempek"};
    int HargaMakanan[3] = {15000, 10000, 8000};

    string Minuman[3] = {"Es Teh", "Es Jeruk", "Vanilla Latte"};
    int HargaMinuman[3] = {3500, 5000, 10000};

    int pilihMakanan, pilihMinuman;
    int jumlahMakanan, jumlahMinuman;
    int hargaMakanan = 0;
    int hargaMinuman = 0;
    int total, diskon = 0, bayar;

    cout << "==============================" << endl;
    cout << "    MENU M; i++) {
        cout << i + 1 << ". " << Makanan[i]
             << " - Rp" << HargaMakanan[i] << endl;
    }

    cout << "Pilih makanan (1-3): ";
    cin >> pilihMakanan;

    cout << "Jumlah makanan: ";
    cin >> jumlahMakanan;

    cout << "\n===== MENU MINUMAN =====" << endl;

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << Minuman[i]
             << " - Rp" << HargaMinuman[i] << endl;
    }

    cout << "Pilih minuman (1-3): ";
    cin >> pilihMinuman;

    cout << "Jumlah minuman: ";
    cin >> jumlahMinuman;

    for (int i = 0; i < 3; i++) {

        hargaMakanan += (pilihMakanan == i + 1)
                        * HargaMakanan[i];

        hargaMinuman += (pilihMinuman == i + 1)
                        * HargaMinuman[i];
    }

    total = (hargaMakanan * jumlahMakanan) +
            (hargaMinuman * jumlahMinuman);

    // DISKON 10%
    if (total > 100000) {
        diskon = total * 10 / 100;
    }

    bayar = total - diskon;

    cout << "\n==============================" << endl;
    cout << "       STRUK PEMBELIAN" << endl;
    cout << "==============================" << endl;

    cout << "Makanan: "
         << Makanan[pilihMakanan - 1] << endl;

    cout << "Minuman: "
         << Minuman[pilihMinuman - 1] << endl;

    cout << "Jumlah makanan: " << jumlahMakanan << endl;
    cout << "Jumlah minuman: " << jumlahMinuman << endl;
    cout << "Total pembayaran: Rp" << bayar << endl;

    cout << "==============================" << endl;
    cout << " TERIMA KASIH TELAH MEMESAN!" << endl;
    cout << "\nTekan ENTER untuk keluar...";
    cin.ignore();
    cin.get();


    return 0;
}
