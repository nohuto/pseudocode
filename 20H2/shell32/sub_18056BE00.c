/*
 * XREFs of sub_18056BE00 @ 0x18056BE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18056BD64 @ 0x18056BD64 (sub_18056BD64.c)
 */

LPVOID __fastcall sub_18056BE00(LPVOID lpMem, char a2)
{
  sub_18056BD64((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
