/*
 * XREFs of sub_1803DC990 @ 0x1803DC990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBFA0 @ 0x1803DBFA0 (sub_1803DBFA0.c)
 */

LPVOID __fastcall sub_1803DC990(LPVOID lpMem, char a2)
{
  sub_1803DBFA0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
