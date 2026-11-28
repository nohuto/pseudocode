/*
 * XREFs of sub_180256320 @ 0x180256320
 * Callers:
 *     sub_180032A00 @ 0x180032A00 (sub_180032A00.c)
 *     sub_180032C48 @ 0x180032C48 (sub_180032C48.c)
 *     sub_180256684 @ 0x180256684 (sub_180256684.c)
 *     sub_180257A00 @ 0x180257A00 (sub_180257A00.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_180256320(HLOCAL *lpMem)
{
  LocalFree(lpMem[1]);
  LocalFree(lpMem[2]);
  *((_DWORD *)lpMem + 7) &= ~0x80000000;
  sub_180111ECC(lpMem);
  return lpMem;
}
