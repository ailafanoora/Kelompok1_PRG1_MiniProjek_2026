#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Makanan {
	string nama;
	string jenis; // jenis ada 3: makananBerat, snack, minuman
	int harga;
};

struct Toyagama {
	string lokasiAir;
};

void inputBudget (int &budget) {
	cout << "Masukkan budget anda: ";
	cin >> budget;
	while (budget <= 0) { // Pakai while bukan if, biar nanti bisa ngulang sampai inputnya bener
		cout << "Budget tidak boleh 0 atau negatif, harap coba lagi"<< endl;
		cout << "Masukkan budget anda: ";
		cin >> budget;
	}
}

void cariMakananBioGeo (Makanan bioGeo[],int jumlahData, int budget, string jenisMakan) { 	// Nanti buat fungsi buat cari sekalian output semua makanan yang kurang dari atau sama dengan budget (dan sesuai lokasi serta jenis), sort dari harga terendah ke harga tertinggi
	Makanan hasil[100];
    int jumlahHasil = 0;

    // sequential search 
    for (int i = 0; i < jumlahData; i++) {
        if (jenisMakan == "semua") {
            if (bioGeo[i].harga <= budget) {
                hasil[jumlahHasil] = bioGeo[i];
                jumlahHasil++;
            }
        } else {
            if (bioGeo[i].jenis == jenisMakan && bioGeo[i].harga <= budget) {
                hasil[jumlahHasil] = bioGeo[i];
                jumlahHasil++;
            }
        }
    }
    
    // Bubble sort descending (tertinggi ke terendah)
    for (int i = 0; i < jumlahHasil - 1; i++) {
        for (int j = 0; j < jumlahHasil - i - 1; j++) {
            if (hasil[j].harga < hasil[j + 1].harga) {
                Makanan temp = hasil[j];
                hasil[j] = hasil[j + 1];
                hasil[j + 1] = temp;
            }
        }
    }

    // output
    cout << "\n=== Daftar Menu di Kantin Biogeo (Budget maks: Rp" << budget << ") ===" << endl;
    cout << left
         << setw(26) << "Nama Makanan"
         << setw(18) << "Jenis"
         << setw(12) << "Harga" << endl;

    if (jumlahHasil == 0) {
        cout << "Tidak ada menu yang sesuai" << endl;
    } else {
        for (int i = 0; i < jumlahHasil; i++) {
            cout << left
                 << setw(26) << hasil[i].nama
                 << setw(18) << hasil[i].jenis
                 << setw(12) << hasil[i].harga << endl;
        }
    }
}

void cariMakananSainsMart(Makanan sainsMart[], int jumlahData, int budget, string jenisMakan) {
    Makanan hasil[100];
    int jumlahHasil = 0;

    // sequential search
    for (int i = 0; i < jumlahData; i++) {
        if (jenisMakan == "semua") {
            if (sainsMart[i].harga <= budget) {
                hasil[jumlahHasil] = sainsMart[i];
                jumlahHasil++;
            }
        } else {
            if (sainsMart[i].jenis == jenisMakan && sainsMart[i].harga <= budget) {
                hasil[jumlahHasil] = sainsMart[i];
                jumlahHasil++;
            }
        }
    }

    // bubble sort descending (tertinggi ke terendah)
    for (int i = 0; i < jumlahHasil - 1; i++) {
        for (int j = 0; j < jumlahHasil - i - 1; j++) {
            if (hasil[j].harga < hasil[j + 1].harga) {
                Makanan temp = hasil[j];
                hasil[j] = hasil[j + 1];
                hasil[j + 1] = temp;
            }
        }
    }

    // output
    cout << "\n=== Daftar Menu di Sains Mart (Budget maks: Rp" << budget << ") ===" << endl;
    cout << left
         << setw(26) << "Nama Makanan"
         << setw(18) << "Jenis"
         << setw(12) << "Harga" << endl;

    if (jumlahHasil == 0) {
        cout << "Tidak ada menu yang sesuai" << endl;
    } else {
        for (int i = 0; i < jumlahHasil; i++) {
            cout << left
                 << setw(26) << hasil[i].nama
                 << setw(18) << hasil[i].jenis
                 << setw(12) << hasil[i].harga << endl;
        }
    }
}

void inputLokasiAir (string &lokasi) {
	cin.ignore();
	cout << "Masukkan posisi anda (auditorium RMJT soehakso/gedung D): ";
	getline(cin, lokasi);
	if (lokasi != "auditorium RMJT soehakso" && lokasi != "gedung D" ) { // Pakai while bukan if, biar nanti bisa ngulang sampai inputnya bener
		cout << "Posisi tidak sesuai, harap ulangi lagi"<< endl;
	}
}

void cariLokasiAir (string &lokasi, Toyagama toyaMipa[2]) {
		if (lokasi == "auditorium RMJT soehakso") {
			cout << "Lokasi Toyagama Terdekat: Auditorium RMJT Soehakso" << endl; // Auditorium RMJT Soehakso
		} else if (lokasi == "gedung D") {
			cout << "Lokasi Toyagama Terdekat: Lantai 1 Gedung D" << endl; // Lantai 1 Gedung D
		} else {
			cout << "Mohon maaf, tidak ada lokasi Toyagama terdekat atau opsi tidak valid." << endl;
		}
}


int main () {
	Toyagama toyaMipa[2] = {
		{"Auditorium RMJT Soehakso"},
		{"Lantai 1 Gedung D"}
	};
	int jumlahLokasiToyaMipa = 2;
	
	Makanan bioGeo[50] = {
    	{"Soto Ayam", "makanan berat", 10000},
    	{"Soto Sapi", "makanan berat", 14000},
    	{"Soto Ayam Pisah", "makanan berat", 12000},
    	{"Soto Sapi Pisah", "makanan berat", 16000},
    	{"Opor Ayam", "makanan berat", 15000},
        {"Lotek / Kupat Tahu", "makanan berat", 13000},
        {"Gado-Gado", "makanan berat", 13000},
        {"Tahu Telur", "makanan berat", 12000},
        {"Telur", "snack", 4000},
        {"Ketoprak Tanpa Telur", "makanan berat", 13000},
        {"Ketoprak Telur", "makanan berat", 12000},
        {"Ketupat", "snack", 2000},
        {"Bakso Komplit", "makanan berat", 10000},
        {"Bakso Kawi", "makanan berat", 10000},
        {"Bakso Komplit Ketupat", "makanan berat", 12000},
        {"Bakso Spesial", "makanan berat", 16000},
        {"Bakso Jumbo", "makanan berat", 16000},
        {"Bakso Goreng", "snack", 2000},
        {"Tetelan", "snack", 5000},
        {"Ayam Geprek", "makanan berat", 13000},
        {"Ayam Goreng", "makanan berat", 15000},
        {"Ayam Bakar", "makanan berat", 16000},
        {"Omelet Mie", "makanan berat", 13000},
        {"Magelangan", "makanan berat", 12000},
        {"Nasi Goreng", "makanan berat", 12000},
        {"Nasi Lele", "makanan berat", 14000},
        {"Nasi Katsu", "makanan berat", 15000},
        {"Bakmi Ayam Panggang", "makanan berat", 16000},
        {"Bakmi Ayam Madu", "makanan berat", 16000},
        {"Pangsit Chilli Oil/Kuah", "snack", 15000},
        {"Bakmi Ayam Jamur", "makanan berat", 16000},
        {"Bakmi Ayam Chilli Oil", "makanan berat", 16000},
        {"Ramen", "makanan berat", 20000},
        {"Chicken Curry Katsu", "makanan berat", 20000},
        {"Jus Buah", "minuman", 12000},
        {"Aneka Kopi", "minuman", 7000},
        {"Nutrisari", "minuman", 6000},
        {"Pop Ice", "minuman", 6000},
        {"Teh", "minuman", 7000},
        {"Susu", "minuman", 7000},
        {"Sup Buah", "minuman", 10000},
        {"Siomay A/B", "snack", 10000},
        {"Siomay C", "snack", 15000},
        {"Siomay D", "snack", 12000},
        {"Siomay E", "snack", 15000},
        {"Gohyong / Batagor", "snack", 10000},
        {"Sop Matahari / Manten", "snack", 15000},
        {"Bakmoi", "makanan berat", 15000},
        {"Tahu Isi", "snack", 2000},
		{"Steak ayam", "makanan berat", 15000}
    };
    int jumlahBioGeo = 50;
    
    Makanan sainsMart[9] = {
        {"onigiri", "makanan berat", 10000},
        {"teh pucuk harum", "minuman", 3500},
        {"Risol mayo", "snack", 3500},
        {"kopi good day coklat", "minuman", 4500},
        {"beng beng drink", "minuman", 5500},
		{"good day cappucino", "minuman", 5500},
		{"ice cream", "snack", 2000},
		{"mochi ice cream", "snack", 3000},
		{"cakwe", "snack", 2000}
    };
    int jumlahSainsMart = 9;
	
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
				inputLokasiAir(tempatAir);
				cariLokasiAir(tempatAir, toyaMipa);
				break;
				
			case 2: {
   				cin.ignore();
    			cout << "Masukkan lokasi tempat makan (biogeo/sains mart): ";
    			getline(cin, tempatMakan);

    			if (tempatMakan == "biogeo") {
        			cout << "Masukkan jenis makanan (makanan berat/snack/minuman/semua): ";
        			getline(cin, jenisMakan);
        			if (jenisMakan == "makanan berat") {
            			inputBudget(budget);
            			cariMakananBioGeo(bioGeo, jumlahBioGeo, budget, jenisMakan);
       			 	} else if (jenisMakan == "snack") {
            			inputBudget(budget);
            			cariMakananBioGeo(bioGeo, jumlahBioGeo, budget, jenisMakan);
       		 		} else if (jenisMakan == "minuman") {
           				inputBudget(budget);
            			cariMakananBioGeo(bioGeo, jumlahBioGeo, budget, jenisMakan);
       		 		} else if (jenisMakan == "semua") {
            			inputBudget(budget);
            			cariMakananBioGeo(bioGeo, jumlahBioGeo, budget, jenisMakan);
        			} else {
            			cout << "Input tidak valid, harap coba lagi" << endl;
        				}
    			} else if (tempatMakan == "sains mart") {
        			cout << "Masukkan jenis makanan (makanan berat/snack/minuman/semua): ";
        			getline(cin, jenisMakan);
       		 		if (jenisMakan == "makanan berat") {
            			inputBudget(budget);
            			cariMakananSainsMart(sainsMart, jumlahSainsMart, budget, jenisMakan);
       			 	} else if (jenisMakan == "snack") {
           				inputBudget(budget);
            			cariMakananSainsMart(sainsMart, jumlahSainsMart, budget, jenisMakan);
        			} else if (jenisMakan == "minuman") {
            			inputBudget(budget);
           				cariMakananSainsMart(sainsMart, jumlahSainsMart, budget, jenisMakan);
        			} else if (jenisMakan == "semua") {
            			inputBudget(budget);
            			cariMakananSainsMart(sainsMart, jumlahSainsMart, budget, jenisMakan);
       		 		} else {
            			cout << "Input tidak valid, harap coba lagi" << endl;
       		 		}
   			 	} else {
        			cout << "Input tidak valid, harap coba lagi" << endl;
   			 	}
    			break;}
			case 0: cout << "Program dihentikan" << endl; break;
			default: cout << "Opsi tidak valid. Harap coba lagi" << endl;
		}
		cout << endl; // Biar rapi ada enternya
	} while (opsi != 0);
	return 0;
}
