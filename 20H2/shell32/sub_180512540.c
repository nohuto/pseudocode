/*
 * XREFs of sub_180512540 @ 0x180512540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1805122F0 @ 0x1805122F0 (sub_1805122F0.c)
 */

LPVOID __fastcall sub_180512540(LPVOID lpMem, char a2)
{
  sub_1805122F0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
