/*
 * XREFs of sub_1805013A8 @ 0x1805013A8
 * Callers:
 *     sub_1805014F0 @ 0x1805014F0 (sub_1805014F0.c)
 *     sub_180501640 @ 0x180501640 (sub_180501640.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID *__fastcall sub_1805013A8(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  CoTaskMemFree(lpMem[1]);
  sub_180111ECC(lpMem);
  return lpMem;
}
