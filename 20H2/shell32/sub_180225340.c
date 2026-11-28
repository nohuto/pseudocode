/*
 * XREFs of sub_180225340 @ 0x180225340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180224F08 @ 0x180224F08 (sub_180224F08.c)
 */

__int64 *__fastcall sub_180225340(__int64 *lpMem, char a2)
{
  sub_180224F08(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
