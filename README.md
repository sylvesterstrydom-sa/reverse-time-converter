# Reverse Time Converter

A small command-line C++ utility that converts a total number of seconds into days, hours, minutes and remaining seconds. The project was created as a bonus problem-solving challenge with the restriction that the remainder operator (`%`) must not be used.

## Features

- Accepts a duration in whole seconds.
- Breaks the duration into four time units.
- Uses integer division, multiplication and subtraction to calculate remainders.
- Displays the converted duration in a simple console report.

## How it works

The program first determines the number of complete days, subtracts the seconds represented by those days, then repeats that process for hours and minutes. The leftover value represents the remaining seconds.

| Unit | Seconds |
| --- | ---: |
| Day | 86,400 |
| Hour | 3,600 |
| Minute | 60 |

This approach demonstrates how a remainder can be calculated without the `%` operator.

## Getting started

### Requirements

- A C++ compiler that supports C++17 (such as GCC or MinGW-w64).
- A terminal or command prompt.
- No third-party libraries are required.

### Build and run

Open a terminal in the directory containing `reverse_time.cpp`.

**Linux / macOS (GCC or compatible `g++`):**

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic reverse_time.cpp -o reverse_time
./reverse_time
```

**Windows (PowerShell with MinGW-w64):**

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic reverse_time.cpp -o reverse_time.exe
.\reverse_time.exe
```

## Example usage

```text
Enter total seconds: 100000
Converted duration:
Days: 1
Hours: 3
Minutes: 46
Seconds: 40
```

### Additional examples

| Input (seconds) | Days | Hours | Minutes | Seconds |
| ---: | ---: | ---: | ---: | ---: |
| 0 | 0 | 0 | 0 | 0 |
| 59 | 0 | 0 | 0 | 59 |
| 3,661 | 0 | 1 | 1 | 1 |
| 86,400 | 1 | 0 | 0 | 0 |
| 172,799 | 1 | 23 | 59 | 59 |

## Limitations

- Intended for valid integers between 0 and 10,000,000 seconds.
- Does not handle fractional or negative durations.
- The original submission contains an unused `seconds` variable, which may produce a compiler warning. It does not affect the conversion.

## C++ concepts practised

- Integer division and arithmetic expressions
- Decomposing a mathematical problem into sequential steps
- Variable reassignment and tracking remaining values
- Console input and output

## Potential improvements

- Remove the unused variable and initialise calculated values directly.
- Add input validation.
- Support conversion in both directions.
- Revisit the implementation using the remainder operator after studying it.

## Learning context

This is a learning project from my Chapter 1 (C++ Basics) assessment while working through [LearnCpp.com](https://www.learncpp.com/). The implementation deliberately uses introductory C++ concepts rather than more advanced language features.
