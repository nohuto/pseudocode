/*
 * XREFs of sub_1804DDC18 @ 0x1804DDC18
 * Callers:
 *     sub_1804DDC50 @ 0x1804DDC50 (sub_1804DDC50.c)
 *     sub_1804E1D10 @ 0x1804E1D10 (sub_1804E1D10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_1804DDC18(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
