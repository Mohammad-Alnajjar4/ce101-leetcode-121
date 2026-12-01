#include <stdio.h>

/*
 * LeetCode 121, one-pass version. Compile with GCC in C99 mode.
 * Time: O(n). Auxiliary space: O(1).
 * Written with help from Claude (AI).
 */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int lowestPrice = prices[0]; /* cheapest price on any earlier day */
    int maxProfitFound = 0;

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - lowestPrice; /* sell today */
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
        if (prices[day] < lowestPrice) {
            lowestPrice = prices[day];
        }
    }
    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};
    int prices4[] = {3, 8, 2, 10, 4};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Test 3: %d\n", maxProfit(prices3, n3));
    printf("Test 4: %d\n", maxProfit(prices4, n4));
    return 0;
}
