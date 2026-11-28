/*
 * XREFs of sub_180512578 @ 0x180512578
 * Callers:
 *     sub_180139450 @ 0x180139450 (sub_180139450.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180512394 @ 0x180512394 (sub_180512394.c)
 */

LPVOID __fastcall sub_180512578(LPVOID lpMem, char a2)
{
  sub_180512394((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
