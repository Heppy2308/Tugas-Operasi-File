#include <iostream> 
#include <fstream> 
#include <sstream> 
#include <vector> 

using namespace std; 

int main() {
	ifstream file("bacaAku.txt");
	vector<string> data; 
	string baris; 

	// Memeriksa apakah file berhasil dibuka
	if (!file.is_open()) { 
		cout << "Tidak dapat membuka file bacaAku.txt" << endl; 
		return 1;
	}

	// Membaca isi file baris demi baris
	while (getline(file, baris)) { 
		data.push_back(baris); 
    }
	file.close(); 

	// Menampilkan isi file yang telah dibaca
	for (string d : data) { 
		cout << d << endl; 
    }
	return 0; 
}