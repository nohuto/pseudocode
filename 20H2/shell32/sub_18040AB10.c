/*
 * XREFs of sub_18040AB10 @ 0x18040AB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040AD28 @ 0x18040AD28 (sub_18040AD28.c)
 */

void __fastcall sub_18040AB10(struct DirectUI::Element *a1, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  BOOL v6; // edi

  v6 = a2 == a1 || DirectUI::Element::IsDescendent(a1, a2);
  if ( (a3 == a1 || DirectUI::Element::IsDescendent(a1, a3)) && !v6 && !*((_QWORD *)a1 + 31) )
    sub_18040AD28(a1);
  DirectUI::Element::OnKeyFocusMoved(a1, a2, a3);
}
