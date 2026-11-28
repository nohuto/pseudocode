/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180370D10
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x18036FBB4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VQuickLinkTile@@@@YAPEAVQuickLinkTile@@PEAVElement@DirectUI@@@Z @ 0x18036FC0C (--$element_cast@VQuickLinkTile@@@@YAPEAVQuickLinkTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned __int16 v9; // bx
  DirectUI::Element *Root; // rax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !a4 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  if ( !*((_QWORD *)a4 + 1) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  v9 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(a2);
  Descendent = DirectUI::Element::FindDescendent(Root, v9);
  v12 = Descendent;
  if ( !Descendent
    || DirectUI::Element::GetLayoutPos(Descendent) == -3
    || ((a3 - 9) & 0xFFFFFFFC) != 0
    || a3 == 10
    || !element_cast<QuickLinkTile>(*((_QWORD *)a4 + 1)) && !element_cast<ProgressTile>(*((_QWORD *)a4 + 1)) )
  {
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  }
  return v12;
}
