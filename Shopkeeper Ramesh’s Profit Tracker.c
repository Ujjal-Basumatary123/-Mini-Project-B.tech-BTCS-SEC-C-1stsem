/*Problem Title: Shopkeeper Ramesh’s Profit Tracker 💰
🧩 Story:

Ramesh owns a small grocery shop in his town.
He keeps a record of his daily profit or loss for a week in an array.

If the value is positive, it means he made a profit that day.

If the value is negative, it means he had a loss that day.

At the end of the week, Ramesh wants to know:

His total profit (sum of all positive values)

His total loss (sum of all negative values, as a positive number)

His net balance (profit + loss, considering signs)

Help Ramesh write a program to calculate these values.

Problem Statement:

Given an array records[] of size n, where each element represents the daily profit or loss,
find and print the total profit, total loss, and net balance.

Input Format:

The first line contains an integer n — number of days.

The second line contains n space-separated integers representing profit or loss on each day.

Output Format:

Print three lines:

Total Profit: X
Total Loss: Y
Net Balance: Z


Where:

X → sum of all positive numbers

Y → sum of all negative numbers converted to positive value

Z → X − Y*/


#include <stdio.h>

int main() {
    int n;
    printf("Enter number of days: ");
    scanf("%d", &n);

    int records[n];
    printf("Enter daily profit/loss values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &records[i]);
    }

    int total_profit = 0, total_loss = 0;

    for (int i = 0; i < n; i++) {
        if (records[i] > 0) {
            total_profit += records[i];
        } else if (records[i] < 0) {
            total_loss += -records[i]; 
        }
    }

    int net_balance = total_profit - total_loss;

    printf("Total Profit: %d\n", total_profit);
    printf("Total Loss: %d\n", total_loss);
    printf("Net Balance: %d\n", net_balance);

    return 0;
}