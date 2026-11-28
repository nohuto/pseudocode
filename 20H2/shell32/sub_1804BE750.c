/*
 * XREFs of sub_1804BE750 @ 0x1804BE750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1exception@std@@UEAA@XZ_0 @ 0x18025B8B0 (--1exception@std@@UEAA@XZ_0.c)
 */

std::exception *__fastcall sub_1804BE750(std::exception *lpMem, char a2)
{
  std::exception::~exception(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
