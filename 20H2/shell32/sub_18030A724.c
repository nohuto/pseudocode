/*
 * XREFs of sub_18030A724 @ 0x18030A724
 * Callers:
 *     unknown_libname_731 @ 0x18030210C (unknown_libname_731.c)
 *     sub_180302440 @ 0x180302440 (sub_180302440.c)
 *     sub_180302BE0 @ 0x180302BE0 (sub_180302BE0.c)
 *     sub_1803069F0 @ 0x1803069F0 (sub_1803069F0.c)
 *     sub_180307470 @ 0x180307470 (sub_180307470.c)
 *     sub_18030EDDC @ 0x18030EDDC (sub_18030EDDC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18030A724(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
