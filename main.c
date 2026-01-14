#include <stdio.h>

// Ad SOYAD: MARYAM MIRMOHAMMADSADEGHI
// Ogrenci Numarasi: 2320165017
// BTK Akademi Sertifika Baglantisi: https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=Bozfx7raLP

/* Sıralama Algoritması: Bubble Sort (Baloncuk Sıralama) */
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/* İkili Arama (Binary Search) */
int binarySearch(int arr[], int n, int key) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == key)
            return mid;
        else if (key < arr[mid])
            right = mid - 1;
        else
            left = mid + 1;
    }
    return -1;
}

int main(void) {

    /* Veri seti (kullanıcıdan alınmaz) */
    int arr[] = {34, 7, 23, 32, 5, 62, 12, 9, 18, 41};
    int n = sizeof(arr) / sizeof(arr[0]);

    /* Önce sıralama */
    bubbleSort(arr, n);

    printf("Siralanmis Dizi:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* Kullanıcıdan aranacak sayı */
    int key;
    printf("Aranacak sayiyi giriniz: ");
    scanf("%d", &key);

    /* Binary Search */
    int index = binarySearch(arr, n, key);

    if (index != -1) {
        printf("Sonuc: %d sayisi dizide bulundu. Indis = %d\n", key, index);
    } else {
        printf("Sonuc: %d sayisi dizide bulunamadi.\n", key);
    }

    return 0;
}