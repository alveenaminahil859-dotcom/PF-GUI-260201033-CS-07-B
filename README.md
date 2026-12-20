# PF GUI Assignment — Enchanted Mushroom Cottage

**Student:** Alveena Minahil  
**Registration No.:** 260201033  
**Section:** CS-07 B  
**GUI Library:** OpenGL with FreeGLUT

## Features
- Original 24×24 pixel artwork stored in a 2D integer array.
- 10 palette codes (0–9), including the background.
- Five bordered regions: outer frame, header, canvas, legend/statistics, and footer.
- Nested loops render the artwork cell by cell.
- A switch statement maps palette codes to colors.
- Pixel totals and summary statistics are calculated by scanning the 2D array.

## Build (MSYS2 UCRT64)
Open the **MSYS2 UCRT64** terminal in this folder and run:

```bash
g++ main.cpp -o PF-GUI-260201033.exe -lfreeglut -lopengl32 -lglu32
```

## Run

```bash
./PF-GUI-260201033.exe
```

If Windows reports a missing DLL, make sure the MSYS2 UCRT64 `bin` folder is available on PATH, or place the required FreeGLUT runtime DLL beside the executable.

## Submission reminders
- Run the program and save a screenshot as `output.png`.
- Include the compiled `.exe` and any required DLLs in the public GitHub repository.
- Submit the public repository URL on the university portal and demonstrate the program live.
