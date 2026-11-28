/*
 * XREFs of sub_180586F00 @ 0x180586F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180586EB4 @ 0x180586EB4 (sub_180586EB4.c)
 */

LPVOID __fastcall sub_180586F00(LPVOID lpMem, char a2)
{
  sub_180586EB4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
