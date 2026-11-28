/*
 * XREFs of sub_18056B650 @ 0x18056B650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18056B538 @ 0x18056B538 (sub_18056B538.c)
 */

LPVOID __fastcall sub_18056B650(LPVOID lpMem, char a2)
{
  sub_18056B538((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
