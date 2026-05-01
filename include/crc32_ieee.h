#ifndef CRC32_IEEE_H
#define CRC32_IEEE_H

//------------------------------------------------------------------------------
// SPDX-License-Identifier: MIT
// Copyright (c) 2026 FUTEK Advanced Sensor Technology, Inc.
//
// This implementation is based on publicly documented CRC-32/ISO-HDLC
// mathematical definitions. No third-party proprietary source code was used.
//------------------------------------------------------------------------------

#include <stddef.h>
#include <stdint.h>

#define _CRC32_IEEE_POLYNOMIAL()              (0x04C11DB7u)
#define _CRC32_IEEE_REFLECTED_POLYNOMIAL()    (0xEDB88320u)
#define _CRC32_IEEE_INITIAL_VALUE()           (0xFFFFFFFFu)
#define _CRC32_IEEE_FINAL_XOR_VALUE()         (0xFFFFFFFFu)

//------------------------------------------------------------------------------
// Function Name: Initialize CRC32 IEEE
// Description: This function returns the initial CRC-32/IEEE value.
// Parameters: None
// Returns: Initial CRC-32/IEEE value
//------------------------------------------------------------------------------
uint32_t initializeCrc32Ieee(void);

//------------------------------------------------------------------------------
// Function Name: Update CRC32 IEEE Bitwise
// Description: This function updates a running CRC-32/IEEE value with one byte
//              using the bitwise calculation method.
// Parameters:
//  crcValue - Current CRC-32/IEEE value
//  dataByte - Input data byte
// Returns: Updated CRC-32/IEEE value
//------------------------------------------------------------------------------
uint32_t updateCrc32IeeeBitwise(uint32_t crcValue, uint8_t dataByte);

//------------------------------------------------------------------------------
// Function Name: Update CRC32 IEEE Table
// Description: This function updates a running CRC-32/IEEE value with one byte
//              using the lookup table calculation method.
// Parameters:
//  crcValue - Current CRC-32/IEEE value
//  dataByte - Input data byte
// Returns: Updated CRC-32/IEEE value
//------------------------------------------------------------------------------
uint32_t updateCrc32IeeeTable(uint32_t crcValue, uint8_t dataByte);

//------------------------------------------------------------------------------
// Function Name: Calculate CRC32 IEEE Bitwise
// Description: This function calculates CRC-32/IEEE over a data buffer using
//              the bitwise calculation method.
// Parameters:
//  pData - Pointer to input data buffer
//  dataLength - Number of bytes in the input data buffer
// Returns: Calculated CRC-32/IEEE value
//------------------------------------------------------------------------------
uint32_t calculateCrc32IeeeBitwise(const uint8_t *pData, size_t dataLength);

//------------------------------------------------------------------------------
// Function Name: Calculate CRC32 IEEE Table
// Description: This function calculates CRC-32/IEEE over a data buffer using
//              the lookup table calculation method.
// Parameters:
//  pData - Pointer to input data buffer
//  dataLength - Number of bytes in the input data buffer
// Returns: Calculated CRC-32/IEEE value
//------------------------------------------------------------------------------
uint32_t calculateCrc32IeeeTable(const uint8_t *pData, size_t dataLength);

#endif