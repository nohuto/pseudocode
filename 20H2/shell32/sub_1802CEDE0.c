/*
 * XREFs of sub_1802CEDE0 @ 0x1802CEDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

HLOCAL *__fastcall sub_1802CEDE0(HLOCAL *lpMem, char a2)
{
  *lpMem = &off_18058A810;
  LocalFree(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
