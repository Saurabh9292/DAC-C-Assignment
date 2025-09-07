#include <stdio.h>
#include <math.h>

// Function to check prime number
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// Function to reverse number
int reverse(int n) {
    int rev = 0, rem;
    while (n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }
    return rev;
}

// Function to check palindrome
int checkPalindrome(int n) {
    if (n == reverse(n)) return 1;
    return 0;
}

// Function to check Armstrong number
int checkArmstrong(int n) {
    int temp = n, sum = 0, rem, digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    if (sum == n) return 1;
    return 0;
}

// Function to count digits
int count(int n) {
    int cnt = 0;
    while (n > 0) {
        cnt++;
        n /= 10;
    }
    return cnt;
}

int main() {
    int choice, num;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Check Prime Number\n");
        printf("2. Check Palindrome\n");
        printf("3. Check Armstrong Number\n");
        printf("4. Reverse of Number\n");
        printf("5. Count Digits\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter Number: ");
            scanf("%d", &num);
        }

        switch (choice) {
            case 1:
                if (checkPrime(num))
                    printf("%d is Prime\n", num);
                else
                    printf("%d is Not Prime\n", num);
                break;

            case 2:
                if (checkPalindrome(num))
                    printf("%d is Palindrome\n", num);
                else
                    printf("%d is Not Palindrome\n", num);
                break;

            case 3:
                if (checkArmstrong(num))
                    printf("%d is Armstrong\n", num);
                else
                    printf("%d is Not Armstrong\n", num);
                break;

            case 4:
                printf("Reverse of %d is %d\n", num, reverse(num));
                break;

            case 5:
                printf("%d has %d digits\n", num, count(num));
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}

