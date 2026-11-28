/*
 * XREFs of sub_1801062F0 @ 0x1801062F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1801062F0(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[11]);
  lpMem[11] = 0LL;
  CoTaskMemFree(lpMem[9]);
  lpMem[9] = 0LL;
  CoTaskMemFree(lpMem[7]);
  lpMem[7] = 0LL;
  CoTaskMemFree(lpMem[5]);
  lpMem[5] = 0LL;
  *lpMem = off_1805A4880;
  lpMem[1] = off_1805A4858;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
