/*
 * XREFs of sub_180101FB0 @ 0x180101FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_180101FB0(HLOCAL *lpMem, char a2)
{
  *lpMem = off_1805A3780;
  LocalFree(lpMem[2]);
  *lpMem = &off_18058A2B8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
