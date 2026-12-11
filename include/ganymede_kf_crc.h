/**
 * @file
 * @brief Ganymede KF CRC class
 * @internal
 *
 * @copyright (C) 2025 Melexis N.V.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * @endinternal
 *
 * @ingroup lib_mlx_crc
 *
 * @details This file contains the definitions of the Ganymede KF CRC class
 */
#pragma once

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/** Calculate the Ganymede 24-bit KF CRC
 *
 * @param[in]  data  data to calculate the crc for.
 * @param[in]  length  length of the data.
 * @param[in]  seed  seed for the calculation.
 *
 * @return  the calculated checksum.
 */
uint32_t crc_calcGanyKfCrc(const uint16_t * data, size_t length, uint32_t seed);

/** Calculate the Ganymede KF2 CRC
 *
 * @param[in]  data  data to calculate the crc for.
 * @param[in]  length  length of the data.
 *
 * @return  the calculated checksum (16-bit).
 */
uint16_t crc_calcGanyKf2Crc(const uint16_t * data, size_t length);

/** Calculate the Ganymede KF2 flash CRC
 *
 * Wrapper method for crc_calcGanyKf2Crc to fit with flash_crc_func_t
 *
 * @param[in]  data  data to calculate the crc for.
 * @param[in]  length  length of the data.
 * @param[in]  seed  seed for the calculation (unused).
 *
 * @return  the calculated checksum (16-bit).
 */
uint32_t crc_calcGanyKf2FlashCrc(const uint16_t * data, size_t length, uint32_t seed);

#ifdef __cplusplus
}
#endif
