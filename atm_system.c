#include <stdio.h>
int balance = 1000;   // initial balance
void checkBalance() 
{
    printf("Your current balance is: %d\n", balance);
}
void deposit() 
{
    int amount;
    printf("Enter amount to deposit: ");
    scanf("%d", &amount);
    if (amount > 0) 
    {
        balance += amount;
        printf("Amount deposited successfully!\n");
    } else 
    {
        printf("Invalid amount!\n");
    }
}
void withdraw() 
{
    int amount;
    printf("Enter amount to withdraw: ");
    scanf("%d", &amount);

    if (amount > 0 && amount <= balance) 
    {
        balance -= amount;
        printf("Please collect your cash.\n");
    } 
    else 
    {
        printf("Insufficient balance or invalid amount!\n");
    }
}

int main() 
{
    int choice;

    while (1) 
    {
        printf("\n--- ATM Management System ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                checkBalance();
                break;
            case 2:
                deposit();
                break;
            case 3:
                withdraw();
                break;
            case 4:
                printf("Thank you for using ATM!\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
