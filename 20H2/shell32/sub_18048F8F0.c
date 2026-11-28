/*
 * XREFs of sub_18048F8F0 @ 0x18048F8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_18048F8F0(LPVOID *lpMem, char a2)
{
  *lpMem = &off_1805AB4F0;
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  *lpMem = off_1805A6CD0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
