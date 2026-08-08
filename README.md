# Metric Length Unit Converter

A command-line C program that converts a numeric value between metric
length units: **kilometer, hectometer, decameter, meter, decimeter,
centimeter, and millimeter.**

## Supported Units

| # | Unit   | 
|---|--------|
| 1 | Kilo   |
| 2 | Hecto  |
| 3 | Deca   |
| 4 | Meter  |
| 5 | Deci   |
| 6 | Centi  |
| 7 | Mili   | 

## How It Works

1. The program asks which unit you're converting **from**, using the
   `getChoice()` menu (options 1–7 above).
2. It asks for the numeric value in that unit.
3. It asks which unit you're converting **to**, using the same menu.
4. It prints the converted value.

## Building

```bash
gcc -o converter converter.c
```

## Running

```bash
./converter
```

Example session:

```
Which unit you want to convert from?
1. kilo
2. hecto
3. deca
4. meter
5. deci
6. centi
7. mili
Enter your choice:
4
Enter value in meter :
5
which unit you want to convert in?:
1. kilo
2. hecto
3. deca
4. meter
5. deci
6. centi
7. mili
Enter your choice:
1
kilo = 0.005000
```

## Conversion Logic

Each "from" unit has its own inner menu of "to" units, converting by the
appropriate power of 10 (e.g., meters → kilometers divides by 1000, meters →
millimeters multiplies by 1000).

## ⚠️ Known Issues

A few bugs in the current code will affect correct behavior:

1. **Missing `break` statements in the outer `switch(ichoice)`.** Each
   `case` (1 through 7) has no `break` before the next `case` label, so
   after handling the chosen "from" unit and printing a result, execution
   **falls through** into the next case's `printf`/`scanf` calls too. This
   means the program will keep prompting for more input for units you
   didn't ask about, instead of exiting cleanly after the first
   conversion.

2. **`main` has no `return` statement**, and its closing brace should be
   double-checked against the closing brace of the outer `switch`. It's
   worth adding `return 0;` before the final `}` for correctness and
   portability.

3. **No input validation.** If a user enters a number outside 1–7 for
   either menu, or non-numeric input, no matching `case` runs and nothing
   is printed — the program simply falls through silently.

### Suggested Fix

Add a `break;` immediately after the closing `}` of each inner `switch`
block inside the outer `switch(ichoice)`, e.g.:

```c
case 1: /*kilo*/
    ...
    switch(ochoice)
    {
        ...
    }
    break;   /* <-- add this */
```

## License

Feel free to use, modify, and share this code for learning purposes.
