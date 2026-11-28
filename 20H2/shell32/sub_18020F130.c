/*
 * XREFs of sub_18020F130 @ 0x18020F130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18020EF38 @ 0x18020EF38 (sub_18020EF38.c)
 */

__int64 *__fastcall sub_18020F130(__int64 *lpMem, char a2)
{
  sub_18020EF38(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
