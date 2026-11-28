/*
 * XREFs of sub_1804D2C70 @ 0x1804D2C70
 * Callers:
 *     sub_1804D9020 @ 0x1804D9020 (sub_1804D9020.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1exception@std@@UEAA@XZ_0 @ 0x18025B8B0 (--1exception@std@@UEAA@XZ_0.c)
 */

std::exception *__fastcall sub_1804D2C70(std::exception *lpMem, char a2)
{
  std::exception::~exception(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
