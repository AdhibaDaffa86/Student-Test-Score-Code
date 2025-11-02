//Adhiba Daffa Purnama
//22/498790/TK/54726

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Struktur untuk menyimpan data setiap mahasiswa
struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

// Deklarasi jumlah mahasiswa
const int NUM_STUDENTS = 5;

// ====== Deklarasi Fungsi ======
void readData(studentType list[], int size);
void assignGrade(studentType list[], int size);
int findHighestScore(studentType list[], int size);
void printHighestScorers(studentType list[], int size, int highestScore);
void printAllStudents(studentType list[], int size);

// ====== Fungsi Utama ======
int main() {
    studentType classList[NUM_STUDENTS];

    // 1. Input data
    readData(classList, NUM_STUDENTS);

    // 2. Tentukan grade masing-masing mahasiswa
    assignGrade(classList, NUM_STUDENTS);

    // 3. Temukan nilai tertinggi
    int highestScore = findHighestScore(classList, NUM_STUDENTS);

    // 4. Tampilkan seluruh data mahasiswa
    printAllStudents(classList, NUM_STUDENTS);

    // 5. Tampilkan mahasiswa dengan nilai tertinggi
    printHighestScorers(classList, NUM_STUDENTS, highestScore);

    return 0;
}

// ====== Implementasi Fungsi ======

// (a) Membaca data mahasiswa
void readData(studentType list[], int size) {
    cout << "Masukkan data mahasiswa (NamaDepan NamaBelakang NilaiTes):\n";
    for (int i = 0; i < size; i++) {
        cout << "Mahasiswa " << i + 1 << ": ";
        cin >> list[i].studentFName >> list[i].studentLName >> list[i].testScore;
    }
}

// (b) Menentukan grade berdasarkan nilai tes
void assignGrade(studentType list[], int size) {
    for (int i = 0; i < size; i++) {
        if (list[i].testScore >= 90)
            list[i].grade = 'A';
        else if (list[i].testScore >= 80)
            list[i].grade = 'B';
        else if (list[i].testScore >= 70)
            list[i].grade = 'C';
        else if (list[i].testScore >= 60)
            list[i].grade = 'D';
        else
            list[i].grade = 'F';
    }
}

// (c) Mencari nilai tertinggi di antara semua mahasiswa
int findHighestScore(studentType list[], int size) {
    int highest = list[0].testScore;
    for (int i = 1; i < size; i++) {
        if (list[i].testScore > highest)
            highest = list[i].testScore;
    }
    return highest;
}

// (d) Menampilkan mahasiswa dengan nilai tertinggi
void printHighestScorers(studentType list[], int size, int highestScore) {
    cout << "\nMahasiswa dengan nilai tertinggi (" << highestScore << "):\n";
    for (int i = 0; i < size; i++) {
        if (list[i].testScore == highestScore)
            cout << left << setw(15) << list[i].studentLName + ", " + list[i].studentFName << endl;
    }
}

// (Tambahan) Menampilkan semua mahasiswa beserta nilainya
void printAllStudents(studentType list[], int size) {
    cout << "\nDaftar Nilai Mahasiswa:\n";
    cout << left << setw(20) << "Nama" << setw(10) << "Nilai" << setw(5) << "Grade" << endl;
    cout << "----------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << left << setw(20)
             << list[i].studentLName + ", " + list[i].studentFName
             << setw(10) << list[i].testScore
             << setw(5) << list[i].grade << endl;
    }
}