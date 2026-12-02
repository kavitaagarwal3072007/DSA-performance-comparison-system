# DSA Performance Comparison System

A C program that implements five classic sorting algorithms—**Bubble Sort**, **Selection Sort**, **Insertion Sort**, **Quick Sort**, and **Heap Sort**—and compares their execution times on the same input array.

## Features

- **Five Sorting Algorithms:** Bubble, Selection, Insertion, Quick (Lomuto partition), and Heap Sort.
- **Fair Benchmarking:** Resets a working array `b` from the original input array `a` before each algorithm runs.
- **Input Validation:** Accepts up to `100` integers and rejects invalid sizes outside `1` to `100`.
- **Execution Time Measurement:** Uses `clock()` from `<time.h>` to measure elapsed CPU time in seconds.

## Time & Space Complexity

| Algorithm | Best Case | Average Case | Worst Case | Auxiliary Space |
| :--- | :--- | :--- | :--- | :--- |
| Bubble Sort | $O(n)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ |
| Selection Sort | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ |
| Insertion Sort | $O(n)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ |
| Quick Sort | $O(n \log n)$ | $O(n \log n)$ | $O(n^2)$ | $O(n)$ (recursion stack) |
| Heap Sort | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(1)$ |

## How to Compile and Run

1. Save the C code in a file, for example `sort_benchmark.c`.
2. Open a terminal in VS Code (`Ctrl + ~` or `Terminal` > `New Terminal`) and compile using `gcc`:

   ```bash
   gcc sort_benchmark.c -o sort_benchmark
