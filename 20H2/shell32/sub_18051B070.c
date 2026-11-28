/*
 * XREFs of sub_18051B070 @ 0x18051B070
 * Callers:
 *     sub_18051B3C0 @ 0x18051B3C0 (sub_18051B3C0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18051AFE4 @ 0x18051AFE4 (sub_18051AFE4.c)
 */

LPVOID __fastcall sub_18051B070(LPVOID lpMem, char a2)
{
  sub_18051AFE4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
