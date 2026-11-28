/*
 * XREFs of sub_18049B670 @ 0x18049B670
 * Callers:
 *     sub_18049E100 @ 0x18049E100 (sub_18049E100.c)
 *     sub_18049EF00 @ 0x18049EF00 (sub_18049EF00.c)
 * Callees:
 *     sub_18049B8E4 @ 0x18049B8E4 (sub_18049B8E4.c)
 */

_QWORD *__fastcall sub_18049B670(_QWORD *a1, _QWORD *a2, int *a3)
{
  int v5; // eax

  v5 = sub_18049B8E4(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
    *a1 = 0LL;
  return a1;
}
