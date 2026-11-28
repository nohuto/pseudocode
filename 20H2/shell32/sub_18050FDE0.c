/*
 * XREFs of sub_18050FDE0 @ 0x18050FDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800C6B04 @ 0x1800C6B04 (sub_1800C6B04.c)
 */

LPVOID __fastcall sub_18050FDE0(LPVOID lpMem, char a2)
{
  sub_1800C6B04((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
