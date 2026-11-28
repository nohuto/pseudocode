/*
 * XREFs of sub_18024F8D0 @ 0x18024F8D0
 * Callers:
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18024F8D0(LPVOID *lpMem)
{
  CoTaskMemFree(lpMem[6]);
  CoTaskMemFree(lpMem[7]);
  CoTaskMemFree(lpMem[8]);
  sub_180111ECC(lpMem);
  return lpMem;
}
