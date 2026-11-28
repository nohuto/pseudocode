/*
 * XREFs of sub_18056C740 @ 0x18056C740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18056C6D0 @ 0x18056C6D0 (sub_18056C6D0.c)
 */

LPVOID __fastcall sub_18056C740(LPVOID lpMem, char a2)
{
  sub_18056C6D0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
