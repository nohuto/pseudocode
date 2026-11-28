/*
 * XREFs of sub_18031768C @ 0x18031768C
 * Callers:
 *     sub_180303EA0 @ 0x180303EA0 (sub_180303EA0.c)
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 *     sub_180304138 @ 0x180304138 (sub_180304138.c)
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 *     sub_180306390 @ 0x180306390 (sub_180306390.c)
 *     sub_180307980 @ 0x180307980 (sub_180307980.c)
 *     sub_18030B1B8 @ 0x18030B1B8 (sub_18030B1B8.c)
 *     sub_1803176B0 @ 0x1803176B0 (sub_1803176B0.c)
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     sub_18030A5DC @ 0x18030A5DC (sub_18030A5DC.c)
 */

bool __fastcall sub_18031768C(__int64 a1)
{
  _QWORD *v1; // rcx
  bool result; // al

  v1 = *(_QWORD **)(a1 + 2056);
  result = 1;
  if ( *v1 )
    return sub_18030A5DC(v1);
  return result;
}
