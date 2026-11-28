/*
 * XREFs of sub_180512478 @ 0x180512478
 * Callers:
 *     sub_180139430 @ 0x180139430 (sub_180139430.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180512158 @ 0x180512158 (sub_180512158.c)
 */

LPVOID __fastcall sub_180512478(LPVOID lpMem, char a2)
{
  sub_180512158((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
