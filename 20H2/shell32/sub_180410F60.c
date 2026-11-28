/*
 * XREFs of sub_180410F60 @ 0x180410F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180410D24 @ 0x180410D24 (sub_180410D24.c)
 */

__int64 *__fastcall sub_180410F60(__int64 *lpMem, char a2)
{
  sub_180410D24(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
