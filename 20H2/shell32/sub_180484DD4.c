/*
 * XREFs of sub_180484DD4 @ 0x180484DD4
 * Callers:
 *     sub_180484CC0 @ 0x180484CC0 (sub_180484CC0.c)
 *     sub_1804860A4 @ 0x1804860A4 (sub_1804860A4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180484DD4(__int64 *lpMem)
{
  sub_180005630(lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
