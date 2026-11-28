/*
 * XREFs of sub_18001FC20 @ 0x18001FC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001FC58 @ 0x18001FC58 (sub_18001FC58.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

LPVOID __fastcall sub_18001FC20(LPVOID lpMem, char a2)
{
  sub_18001FC58();
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
