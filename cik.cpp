#include <iostream>
#include <iomanip>
#include <string> 
using namespace std;

int hitungHonorLembur(int jamKerja) {
    const int HONOR_HARIAN = 80000;  
    const int JAM_KERJA_NORMAL = 8;  
    const int TARIF_LEMBUR = 10000;  

    if (jamKerja > JAM_KERJA_NORMAL) {
        int kelebihan = jamKerja - JAM_KERJA_NORMAL;
        return HONOR_HARIAN + (kelebihan * TARIF_LEMBUR);
    } else {
        return HONOR_HARIAN;
    }
}

int main() {
    int jumlahData, jamKerja, totalHonor;
    string nama;

    cout << "=========================================" << endl;
    cout << "  PROGRAM HITUNG HONOR PEGAWAI HONORER  " << endl;
    cout << "=========================================" << endl;

    cout << "Masukkan jumlah pegawai: ";
    cin >> jumlahData;
    cout << endl;

    for (int i = 1; i <= jumlahData; i++) {
        cout << ">>> Data Pegawai ke-" << i << endl;
        cin.ignore();
        cout << "Nama Pegawai      : ";
        getline(cin, nama);
        cout << "Jumlah Jam Kerja  : ";
        cin >> jamKerja;

        while (jamKerja < 0) {
            cout << "Jam kerja tidak boleh kurang dari 0!" << endl;
            cout << "Masukkan ulang jam kerja : ";
            cin >> jamKerja;
        }

        totalHonor = hitungHonorLembur(jamKerja);

        cout << "-----------------------------------------" << endl;
        cout << "Total Honor yang Diterima : Rp " << totalHonor << endl;
        cout << "=========================================" << endl << endl;
    }

    cout << "Program selesai. Terima kasih!" << endl;
    return 0;
}
