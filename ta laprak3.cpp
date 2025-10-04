#include <iostream>
using namespace std;

int main() {
    const int x = 20; // jumlah data pemesanan meja
    int meja[x] = {
        1, 5, 3, 7, 2,
        5, 4, 1, 8, 6,
        5, 2, 3, 7, 1,
        4, 5, 6, 2, 3
    };

    int target;
    int i = 0;
    int counter = 0;

    cout << "Masukkan nomor meja yang ingin dicari : ";
    cin >> target;

    while (i < x) {
        if (meja[i] == target) {
            counter++;
        }
        i++;
    }

    if (counter > 0) {
        cout << "Nomor meja " << target << " dipesan sebanyak " << counter << " kali." << endl;
    }
    else {
        cout << "Nomor meja " << target << " tidak pernah dipesan hari ini." << endl;
    }

    return 0;
}
