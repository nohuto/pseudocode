/*
 * XREFs of sub_1804185E0 @ 0x1804185E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050E548 @ 0x18050E548 (sub_18050E548.c)
 */

void __fastcall sub_1804185E0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  __int64 v3; // rcx

  DirectUI::Element::OnHosted(a1, a2);
  v3 = *((_QWORD *)a1 + 28);
  if ( v3 )
    sub_18050E548(v3, a1);
}
