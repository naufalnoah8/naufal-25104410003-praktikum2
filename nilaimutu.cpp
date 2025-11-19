#include <iostream>

using namespace std;

int main() 
{
    double nilai;

    cout << "\n=== Program Penentuan Nilai Mutu Dan Naik/Tidak Naik Kelas ===" << endl;
    cout << "Masukan Nilai   : ";
    cin >> nilai;

    cout << "\nhasil penilaian : " << endl;

    if (nilai > 89) {
        cout << "nilai mutu      : A" << endl;
    }
    else if (nilai > 79 && nilai <= 89) {
        cout << "nilai mutu      : B" << endl;
    }
    else if (nilai > 69 && nilai <= 79) {
        cout << "nilai mutu      : C" << endl;
    }
    else if (nilai > 59 && nilai <= 69) {
        cout << "nilai mutu      : D" << endl;
    }
    else if (nilai <= 59) {
        cout << "nilai mutu      : E" << endl;
    }

    if (nilai > 69) {
        cout << "keterangan      : naik kelas" << endl;
    }
    else {
        cout << "keterangan      : tidak naik kelas" << endl;
    }

    return 0;
} 