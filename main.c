#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

/**
 * @brief Represents the condition codes (flags) for the Intel 8080 processor.
 *
 * This struct holds the state of the various flags that are set by arithmetic and logical operations.
 */
typedef struct ConditionCodes {
    uint8_t Z:1;    // Zero flag
    uint8_t S:1;    // Sign flag
    uint8_t P:1;    // Parity flag
    uint8_t CY:1;   // Carry flag
    uint8_t AC:1;   // Auxiliary Carry flag
    uint8_t PAD:3;  // Padding
} ConditionCodes;

/**
 * @brief Represents the state of the Intel 8080 processor.
 *
 * This struct holds all the registers, memory, and condition codes for the emulator.
 */
typedef struct State8080 {
    uint8_t A;      // Accumulator
    uint8_t B;      // B register
    uint8_t C;      // C register
    uint8_t D;      // D register
    uint8_t E;      // E register
    uint8_t H;      // H register
    uint8_t L;      // L register
    uint16_t SP;    // Stack Pointer
    uint16_t PC;    // Program Counter
    uint8_t *memory; // Pointer to memory
    struct ConditionCodes CC; // Condition codes
    uint8_t int_enable; // Interrupt enable flag
} State8080;

/**
 * @brief Handles unimplemented instructions.
 *
 * This function is called when the emulator encounters an instruction that has not been implemented yet.
 * It prints an error message and exits the program.
 *
 * @param state A pointer to the State8080 struct representing the current state of the processor.
 */
void UnimplementedInstruction(State8080* state) {
    // PC will have advanced one, so undo that
    printf("Erro: Unimplemendted instruction\n");
    exit(1);
}

/**
 * @brief Emulates a single Intel 8080 instruction.
 *
 * This function takes the current state of the processor and emulates the instruction pointed to by the program counter.
 *
 * @param state A pointer to the State8080 struct representing the current state of the processor.
 * @return Returns 0 on success, or a non-zero value on failure.
 */
int Emulate8080p(State8080* state) {
    unsigned char *opcode = &state->memory[state->PC];

    switch (*opcode) {
        case 0x00:
            // NOP
            break;

        case 0x01:
            // LXI B, data16
            state->C = opcode[1];
            state->B = opcode[2];
            state->PC += 2;
            break;

        case  0x02:
            break;

    }
    return 0;
}


/**
 * @brief The main entry point for the program.
 *
 * @return Returns 0 on successful execution.
 */
int main(void) {
    printf("Hello, World!\n");
    return 0;
}
