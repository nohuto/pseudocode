/*
 * XREFs of sub_1800F1250 @ 0x1800F1250
 * Callers:
 *     sub_1800F09B0 @ 0x1800F09B0 (sub_1800F09B0.c)
 * Callees:
 *     sub_1800F15C0 @ 0x1800F15C0 (sub_1800F15C0.c)
 */

void __fastcall sub_1800F1250(DirectUI::Layout *a1)
{
  *(_QWORD *)a1 = &off_18059E5F8;
  sub_1800F15C0();
  DirectUI::Layout::~Layout(a1);
}
