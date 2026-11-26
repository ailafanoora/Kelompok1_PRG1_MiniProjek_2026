#include <iostream>
#include <string>
using namespace std;

struct Makanan {
	string nama;
	int harga;
	string jenis; // jenis ada 3: makananBerat, snack, minuman
};

struct Toyagama {
	string lokasiAir;
};

void inputBudget (int budget) {
	cout << "Masukkan budget anda: ";
	cin >> budget;
	while (budget <= 0) { // Pakai while bukan if, biar nanti bisa ngulang sampai inputnya bener
		cout << "Budget tidak boleh 0 atau negatif, harap coba lagi";
		cout << "Masukkan budget anda: ";
		cin >> budget;
	}
}

void cariMakananBioGeo (Makanan bioGeo[], int budget, string jenisMakan) { 	// Nanti buat fungsi buat cari sekalian output semua makanan yang kurang dari atau sama dengan budget (dan sesuai lokasi serta jenis), sort dari harga terendah ke harga tertinggi
		for (int i = 0; i < 100; i++) {
			if (bioGeo[i].harga <= budget) {
				if (jenisMakan == "makanan berat") {
					 // Fungsi belum jadi, bisa dilanjut
			}
		}
	}
}


int main () {
	Makanan bioGeo[100];
	Makanan sainsMart[100];
	Toyagama toyaMipa[5];
	
	int opsi = 0;
	
	string tempatAir;
	string tempatMakan;
	string jenisMakan;
	int budget = 0;
	
	cout << "===== FMIPA UGM FOOD AND TOYAGAMA FINDER =====" << endl;
	
	do { // Pakai do while biar kode jalan sekali dulu, kalau inputnya 0 baru keluar
		cout << "Pilih opsi:" << endl; // Input opsi pakai angka biar gampang dan ga risiko typo
		cout << "1. Cari lokasi Toyagama di FMIPA" << endl;
		cout << "2. Cari makanan di FMIPA dan sekitarnya" << endl;
		cout << "0. Keluar dari program" << endl;
		cin >> opsi;
		switch (opsi) { // Pakai switch case karena opsi pakai angka biar kode lebih singkat
			case 1: 
			// Input posisi di MIPA, kalau di gedung D FMIPA tanya lantai berapa, terus panggil fungsi buat search sekalian output toyagama terdekat
			break;
			
			case 2: 
			cout << "Masukkan lokasi tempat makan (biogeo/sains mart): ";
			cin >> tempatMakan;
			if (tempatMakan == "biogeo") {
				cout << "Masukkan jenis makanan (makanan berat/snack/minuman/semua): ";
				cin >> jenisMakan;
				if (jenisMakan == "makanan berat") {
					inputBudget(budget);
						// Panggil fungsi buat cari makanan. 
				} else if (jenisMakan == "snack") {
					inputBudget(budget);
						// Panggil fungsi buat cari makanan. 
				} else if (jenisMakan == "minuman") {
					inputBudget(budget);
						// Panggil fungsi buat cari makanan. 
				} else if (jenisMakan == "semua") {
					inputBudget(budget);
						// Panggil fungsi buat cari makanan. 
				} else {
					cout << "Input tidak valid, harap coba lagi" << endl;
					inputBudget(budget);
				}
			}
			break;
			case 0: cout << "Program dihentikan" << endl; break;
			default: cout << "Opsi tidak valid. Harap coba lagi" << endl;
		}
		cout << endl; // Biar rapi ada enternya
	} while (opsi != 0);
	return 0;
}
