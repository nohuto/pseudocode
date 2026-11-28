/*
 * XREFs of sub_18056BDD0 @ 0x18056BDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

_DWORD *__fastcall sub_18056BDD0(_DWORD *a1, char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_1800687A0(a1);
  return a1;
}
