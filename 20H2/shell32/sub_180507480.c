/*
 * XREFs of sub_180507480 @ 0x180507480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180507480(LPVOID *lpMem, char a2)
{
  CoTaskMemFree(lpMem[13]);
  CoTaskMemFree(lpMem[12]);
  CoTaskMemFree(lpMem[11]);
  CoTaskMemFree(lpMem[10]);
  CoTaskMemFree(lpMem[9]);
  sub_18003FE70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
