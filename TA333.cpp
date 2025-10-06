#include <iostream>
using namespace std;

int main() {
    int jumlahSiswa;
    int nilai[100];
    string nama[100];
    string target;
    bool found = false;
    int pos;

    cout << "Masukkan jumlah siswa: ";
    cin >> jumlahSiswa;

    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Nama siswa " << i+1 << ": ";
        cin.ignore();
        getline(cin, nama[i]);
        cout << "Nilai : ";
        cin >> nilai[i];
    }

    cin.ignore();
    cout << "Masukkan nama siswa yang ingin dicari: ";
    cin >> target;

    for (int i = 0; i < jumlahSiswa; i++) {
        if (nama[i] == target) {
            found = true;
            pos = i;
            break;
        }
    }

    if (found) {
        cout << "Siswa dengan nama " << target << " ditemukan dengan nilai: " << nilai[pos];
    } else {
        cout << "Siswa dengan nama " << target << " tidak ditemukan.";
    }

    return 0;
}