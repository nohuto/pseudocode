/*
 * XREFs of sub_18032F140 @ 0x18032F140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 */

__int64 __fastcall sub_18032F140(__int64 a1, int a2, void *a3)
{
  return (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 24), a2, a3) == 0 ? 0x80004005 : 0;
}
