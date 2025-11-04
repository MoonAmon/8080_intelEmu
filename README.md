# Intel 8080 Emulator and Disassembler

This project is a simple emulator and disassembler for the Intel 8080 processor, written in C.

## Project Structure

- `main.c`: The main entry point for the emulator. It contains the core emulation loop and state management.
- `rom/disassembler.c`: A standalone disassembler that can be used to inspect 8080 ROM files.
- `CMakeLists.txt`: The build script for the project.

## Building the Project

To build the project, you will need to have `cmake` and a C compiler installed.

1. **Clone the repository:**
   ```bash
   git clone <repository-url>
   ```

2. **Create a build directory:**
   ```bash
   mkdir build && cd build
   ```

3. **Run CMake to configure the project:**
   ```bash
   cmake ..
   ```

4. **Build the project:**
   ```bash
   make
   ```

## Usage

### Emulator

The emulator is not yet fully functional. To run the emulator:

```bash
./8080_intelEmu
```

### Disassembler

To use the disassembler, you need to provide a path to an 8080 ROM file as a command-line argument.

```bash
./8080_intelEmu rom/invaders.rom
```
