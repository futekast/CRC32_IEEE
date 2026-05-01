//------------------------------------------------------------------------------
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 FUTEK Advanced Sensor Technology, Inc.
//
// This file provides example validation for the CRC-32/IEEE implementation.
//------------------------------------------------------------------------------

#include <stdint.h>
#include <stdio.h>

#include "crc32_ieee.h"

#define _CRC32_IEEE_ASCII_CHECK_INPUT()           ("123456789")
#define _CRC32_IEEE_ASCII_CHECK_INPUT_LENGTH()    (9u)
#define _CRC32_IEEE_ASCII_EXPECTED_RESULT()       (0xCBF43926u)

#define _CRC32_IEEE_HEX_CHECK_INPUT_LENGTH()      (5u)
#define _CRC32_IEEE_HEX_EXPECTED_RESULT()         (0x55404551u)

static const uint8_t crc32IeeeHexCheckInput[] = {
    0x12u,
    0x34u,
    0x56u,
    0x78u,
    0x09u
};

//------------------------------------------------------------------------------
// Function Name: Main
// Description: This function validates the CRC-32/IEEE bitwise and table-based
//              calculation methods using known check values.
// Parameters: None
// Returns: 0 if all checks pass, otherwise 1
//------------------------------------------------------------------------------
int main(void) {
    uint32_t asciiBitwiseCrcValue;
    uint32_t asciiTableCrcValue;
    uint32_t hexBitwiseCrcValue;
    uint32_t hexTableCrcValue;
    uint8_t checkResult;

    asciiBitwiseCrcValue = calculateCrc32IeeeBitwise(
        (const uint8_t *)_CRC32_IEEE_ASCII_CHECK_INPUT(),
        _CRC32_IEEE_ASCII_CHECK_INPUT_LENGTH()
    );

    asciiTableCrcValue = calculateCrc32IeeeTable(
        (const uint8_t *)_CRC32_IEEE_ASCII_CHECK_INPUT(),
        _CRC32_IEEE_ASCII_CHECK_INPUT_LENGTH()
    );

    hexBitwiseCrcValue = calculateCrc32IeeeBitwise(
        crc32IeeeHexCheckInput,
        _CRC32_IEEE_HEX_CHECK_INPUT_LENGTH()
    );

    hexTableCrcValue = calculateCrc32IeeeTable(
        crc32IeeeHexCheckInput,
        _CRC32_IEEE_HEX_CHECK_INPUT_LENGTH()
    );

    if ((asciiBitwiseCrcValue == _CRC32_IEEE_ASCII_EXPECTED_RESULT())
        && (asciiTableCrcValue == _CRC32_IEEE_ASCII_EXPECTED_RESULT())
        && (hexBitwiseCrcValue == _CRC32_IEEE_HEX_EXPECTED_RESULT())
        && (hexTableCrcValue == _CRC32_IEEE_HEX_EXPECTED_RESULT())) {
        checkResult = 1u;
    } else {
        checkResult = 0u;
    }

    printf("CRC-32/IEEE ASCII Bitwise Result: 0x%08X Expected: 0x%08X\n",
           asciiBitwiseCrcValue,
           _CRC32_IEEE_ASCII_EXPECTED_RESULT());

    printf("CRC-32/IEEE ASCII Table Result:   0x%08X Expected: 0x%08X\n",
           asciiTableCrcValue,
           _CRC32_IEEE_ASCII_EXPECTED_RESULT());

    printf("CRC-32/IEEE HEX Bitwise Result:   0x%08X Expected: 0x%08X\n",
           hexBitwiseCrcValue,
           _CRC32_IEEE_HEX_EXPECTED_RESULT());

    printf("CRC-32/IEEE HEX Table Result:     0x%08X Expected: 0x%08X\n",
           hexTableCrcValue,
           _CRC32_IEEE_HEX_EXPECTED_RESULT());

    printf("CRC-32/IEEE Status: %s\n",
           (checkResult == 1u) ? "PASS" : "FAIL");

    return (checkResult == 1u) ? 0 : 1;
}