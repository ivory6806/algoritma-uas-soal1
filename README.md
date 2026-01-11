# Program Lagu Anak Ayam 🐥

Program sederhana berbasis C yang menampilkan lirik lagu anak-anak Indonesia "Anak Ayam Turun N" secara otomatis berdasarkan jumlah anak ayam yang diinputkan.

## 📋 Deskripsi

Program ini akan menampilkan lirik lagu "Anak Ayam" secara berulang dengan mengurangi jumlah anak ayam satu per satu hingga tinggal satu, kemudian diakhiri dengan baris penutup yang menyatakan induknya ikut mati.

## 👥 Kelompok 1

- **251110018** - Ari Andrean
- **251110014** - Ivory Alva Dias Kurniawan
- **251110010** - Adhitiya Agung Kurniawan
- **251110072** - Rizal Zaelani

## ✨ Fitur

- Input jumlah anak ayam secara dinamis
- Validasi input (jumlah anak ayam harus > 1)
- Pengulangan otomatis menggunakan loop
- Menampilkan lirik lengkap dengan format yang rapi

## 🚀 Cara Kompilasi dan Menjalankan

### Kompilasi
```bash
gcc -o lagu_anak_ayam lagu_anak_ayam.c
```

### Menjalankan Program
```bash
./lagu_anak_ayam
```

**Untuk Windows:**
```bash
gcc -o lagu_anak_ayam.exe lagu_anak_ayam.c
lagu_anak_ayam.exe
```

## 💻 Cara Penggunaan

1. Jalankan program
2. Program akan menampilkan biodata kelompok
3. Masukkan jumlah anak ayam (harus lebih dari 1)
4. Program akan menampilkan lirik lagu secara otomatis

## 📝 Contoh Output

### Input: 5 anak ayam

```
=========================================
      PROGRAM LAGU ANAK AYAM
=========================================

Kelompok 1 
NIM & Nama: 251110018 Ari Andrean
NIM & Nama: 251110014 Ivory Alva Dias Kurniawan
NIM & Nama: 251110010 Adhitiya Agung Kurniawan
NIM & Nama: 251110072 Rizal Zaelani
=========================================
Masukkan jumlah anak ayam : 5
Lagu 'Anak Ayam Turun 5'

Petok Petok Petok...
Anak Ayam Berkotek
Anak ayam turun 5
Mati satu tinggal 4

Petok Petok Petok...
Anak Ayam Berkotek
Anak ayam turun 4
Mati satu tinggal 3

Petok Petok Petok...
Anak Ayam Berkotek
Anak ayam turun 3
Mati satu tinggal 2

Petok Petok Petok...
Anak Ayam Berkotek
Anak ayam turun 2
Mati satu tinggal 1

Akhirnya induknya ikut mati
Kasihan sekali aku tak punya ayam
```

### Input: 1 atau kurang

```
Masukkan jumlah anak ayam : 1
Anak Ayam Harus Lebih Dari Satu Agar Lagunya Berjalan !!
```

## 🔧 Teknologi

- **Bahasa:** C
- **Compiler:** GCC (GNU Compiler Collection)
- **Standard:** C99 atau lebih tinggi

## 🎵 Tentang Lagu

"Anak Ayam Turun N" adalah lagu anak-anak tradisional Indonesia yang mengajarkan konsep pengurangan dengan cara yang menyenangkan. Lagu ini menceritakan tentang anak ayam yang jumlahnya terus berkurang karena mati satu per satu.

## ⚠️ Validasi Input

- Jumlah anak ayam harus berupa bilangan bulat (integer)
- Jumlah anak ayam harus lebih dari 1
- Jika input tidak valid, program akan menampilkan pesan error

## 🎓 Tujuan Pembelajaran

Program ini dibuat untuk:
- Memahami konsep loop (while) dalam pemrograman C
- Implementasi fungsi sederhana
- Validasi input pengguna
- Formatting output dengan printf
- Logika pengurangan iteratif

## 📄 Lisensi

Program ini dibuat untuk keperluan tugas akademik dan pembelajaran.

## 🤝 Kontribusi

Untuk saran dan perbaikan, silakan hubungi anggota kelompok atau buat issue di repository ini.

---

**Dibuat dengan ❤️ oleh Kelompok 1**