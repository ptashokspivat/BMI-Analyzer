#include <iostream>
#include <string>
#include <cmath>
using namespace std;

struct llist {
    string kondisi;
    string fokus;
    string rmakan;
    string raktivitas;
};

llist out[4] = {
    {"Underweight", "    Konsumsi kalori sehat, bentuk massa otot.", "    1. Perbanyak makan (5-6x sehari, porsi kecil). \n    2. Konsumsi protein tinggi dan makanan tinggi nutrisi.", "    Latihan beban, kurangi kardio."},
    {"Normal", "    Jaga berat badan dan komposisi tubuh.", "    1. Kalori seimbang.\n    2. Gizi seimbang.", "    Kombinasi latihan beban dan kardio, sekitar 150 menit/minggu."},
    {"Overweight", "    Defisit kalori ringan, perbaikan metabolisme.", "    1. Kurangi gula/gorengan.\n    2. Perbanyak serat & protein.", "    Kardio intensitas sedang, latihan beban rutin."},
    {"Obesitas", "    Menurunkan berat badan secara bertahap\n     (direkomendasikan untuk konsultasi ke dokter).", "    1. Defisit kalori terstruktur (hindari diet ekstrem).\n    2. Kontrol pola makan secara ketat.", "    Olahraga ringan, kuatkan sendi."}

};

double hitung_bmi(double bb, double tb){
    double bmi = bb/((tb/100)*(tb/100));
    bmi = round(bmi*10)/10;
    return bmi;
}

string analisis_bmi(double bmi){
    string condition;
    if (bmi > 0 && bmi < 18.5){
        condition = "Underweight";
    } else if (bmi >= 18.5 && bmi <= 22.9){
        condition = "Normal";
    } else if (bmi > 22.9 && bmi <= 24.9){
        condition = "Overweight";
    } else {
        condition = "Obesitas";
    }
    return condition;
}


int main(){
    int choice;  
    double bmi, tb, bb;   
    string condition;
    
    // LOOPING PROGRAM
    do{
        cout << "======= MENU =======" << '\n';
        cout << "[1] ANALISIS BMI." << '\n';
        cout << "[0] EXIT. " << '\n';
        cout << "Pilih menu (1/0): ";
        cin >> choice;

        switch (choice){


        case 1:

        // INPUT BB
        do{
        cout << "Input berat badan: ";
        cin >> bb;
            if (bb <= 0) {
                cout << "BB harus lebih dari 0." << endl;
            }
        } while (bb <= 0);

        // INPUT TB
        do{
        cout << "Input tinggi badan: ";
        cin >> tb;
            if (tb <= 0) {
                cout << "TB harus lebih dari 0." << endl;
            }
        } while (tb <= 0);
        

        bmi = hitung_bmi(bb, tb);
        if (bmi <=0){ //VALIDASI NILAI BMI
            cout << "[!] BMI INVALID!" << endl;
            break;
        } 
        condition = analisis_bmi(bmi);

        for (int i = 0; i < 4; ++i) {
            if (out[i].kondisi == condition) { //SEARCHING KONDISI DARI STRUCT
                cout << '\n' << "================= ANALISIS BMI =================" << '\n';
                cout << "[A] BMI: "<< bmi << '\n';
                cout << "[B] KONDISI: " << out[i].kondisi << '\n';
                cout << "[C] FOKUS UTAMA: \n" << out[i].fokus << '\n';
                cout << "[D] SARAN POLA MAKAN & NUTRISI: \n" << out[i].rmakan << '\n';
                cout << "[E] SARAN AKTIVITAS FISIK: \n" << out[i].raktivitas << '\n' << endl;;                
            }
        }

        break;

        case 0:
            cout << "Terima kasih telah menggunakan sistem ini." << endl;
        break; 

        default:
            cout << "[!] Pilihan tidak valid. Pilih 1/0!" << endl;
        }
        
    } while (choice != 0);

    return 0;
}



