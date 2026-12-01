# CE101: LeetCode 121, Best Time to Buy and Sell Stock

Problem: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

Given the price on each day, buy once and sell once on a later day. Return the
largest profit, or 0 if no profit is possible.

## Compile and run (Windows, GCC, C99)

```
gcc -std=c99 -Wall -Wextra original.c -o original
.\original.exe

gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests
.\extra_tests.exe

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
.\optimized_time.exe

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
.\optimized_space.exe
```

## Tests

| Test | Prices | Expected |
|---|---|---|
| 1 | 7, 1, 5, 3, 6, 4 | 5 |
| 2 | 7, 6, 4, 3, 1 | 0 |
| 3 (edge case) | 5 | 0 |
| 4 | 3, 8, 2, 10, 4 | 8 |

## Complexity

| Version | Time | Auxiliary space |
|---|---|---|
| original.c | O(n^2) | O(n) |
| optimized_time.c / optimized_space.c | O(n) | O(1) |

## Files

- `original.c`: starter program from the handout
- `extra_tests.c`: starter function with two new inputs
- `optimized_time.c`: one-pass solution
- `optimized_space.c`: identical to `optimized_time.c`, because the one-pass
  solution already uses constant extra space
- `report.pdf`: written report
- `screenshots/`: terminal output

## AI use

Claude (AI) wrote the optimized code and the extra test program and helped
explain the assignment. Details are in `report.pdf`.
