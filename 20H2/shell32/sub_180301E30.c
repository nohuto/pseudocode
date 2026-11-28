/*
 * XREFs of sub_180301E30 @ 0x180301E30
 * Callers:
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 * Callees:
 *     <none>
 */

DirectUI::BaseScrollViewer **__fastcall sub_180301E30(DirectUI::BaseScrollViewer **a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax

  *a1 = a2;
  v4 = StrToID(L"VerticalScrollBar");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
  DirectUI::BaseScrollViewer::SetYBarVisibility(*a1, (LayoutPos != -3) + 1);
  return a1;
}
