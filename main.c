/**
 * Project Name: Simple Calculator
 * Author: Nurhat Akif Uguzlu
 * Date: 27.11.2025
 * Description: A basic calculator written in C that handles addition, subtraction,
 * multiplication, and division with zero-check validation.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    // Bellek optimizasyonu icin her islemde ayni 'result' (sonuc) degiskenini kullaniyoruz
    float firstNumber, secondNumber, result;
    int choice; // Kullanicinin secimini tutacak degisken

    // --- Kullanici Arayuzu (UI) Tasarimi ---
    printf("====================================\n");
    printf("        SIMPLE CALCULATOR           \n");
    printf("====================================\n");
    printf("1. Addition       (+)\n");
    printf("2. Subtraction    (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division       (/)\n");
    printf("------------------------------------\n");

    printf("Please select an operation (1-4): ");
    scanf("%d", &choice);

    // Girdi Dogrulama (Input Validation):
    // Kullanici 1 ile 4 arasi disinda bir sey girdiyse programi durdur.
    if(choice < 1 || choice > 4) {
        printf("\nError: Invalid selection! Please run the program again.\n");
        return 0; // Programi burada sonlandir
    }

    printf("Enter first number: ");
    scanf("%f", &firstNumber);

    printf("Enter second number: ");
    scanf("%f", &secondNumber);

    printf("\n---------- RESULT ----------\n");

    switch(choice) {
        case 1: // Toplama Islemi
            result = firstNumber + secondNumber;
            printf("%.2f + %.2f = %.2f\n", firstNumber, secondNumber, result);
            break;

        case 2: // Cikarma Islemi
            result = firstNumber - secondNumber;
            printf("%.2f - %.2f = %.2f\n", firstNumber, secondNumber, result);
            break;

        case 3: // Carpma Islemi
            result = firstNumber * secondNumber;
            printf("%.2f * %.2f = %.2f\n", firstNumber, secondNumber, result);
            break;

        case 4: // Bolme Islemi
            // Savunmaci Programlama (Defensive Programming):
            // Sayi 0'a bolunemeyecegi icin kullaniciyi donguye sokarak dogru sayi girmesini sagliyoruz.
            while(secondNumber == 0) {
                printf("Error: Cannot divide by zero!\n");
                printf("Please enter a valid number (non-zero) for denominator: ");
                scanf("%f", &secondNumber);
            }
            result = firstNumber / secondNumber;
            printf("%.2f / %.2f = %.2f\n", firstNumber, secondNumber, result);
            break;

        default:
            // Yukaridaki if kontrolu sayesinde buraya dusmesi zor ama
            // guvenlik amaciyla default blogu birakmak iyi bir aliskanliktir.
            printf("An unexpected error occurred.\n");
            break;
    }

    printf("----------------------------\n");
    printf("\n");

    return 0;
}
