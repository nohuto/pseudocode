/*
 * XREFs of ?GetAdjacent@FlowUIBase@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1803A4B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803A39F4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VQuickLinkTile@@@@YAPEAVQuickLinkTile@@PEAVElement@DirectUI@@@Z @ 0x1803A3A4C (--$element_cast@VQuickLinkTile@@@@YAPEAVQuickLinkTile@@PEAVElement@DirectUI@@@Z.c)
 */

DirectUI::Element *__fastcall FlowUIBase::GetAdjacent(
        FlowUIBase *this,
        DirectUI::Element *peFrom,
        int iNavDir,
        const DirectUI::NavReference *pnr,
        unsigned int dwFlags)
{
  unsigned __int16 v9; // bx
  DirectUI::Element *Root; // rax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx

  if ( !peFrom )
    return DirectUI::Element::GetAdjacent(this, peFrom, iNavDir, pnr, dwFlags);
  if ( !pnr )
    return DirectUI::Element::GetAdjacent(this, peFrom, iNavDir, pnr, dwFlags);
  if ( !pnr->pe )
    return DirectUI::Element::GetAdjacent(this, peFrom, iNavDir, pnr, dwFlags);
  v9 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(peFrom);
  Descendent = DirectUI::Element::FindDescendent(Root, v9);
  v12 = Descendent;
  if ( !Descendent
    || DirectUI::Element::GetLayoutPos(Descendent) == -3
    || ((iNavDir - 9) & 0xFFFFFFFC) != 0
    || iNavDir == 10
    || !element_cast<QuickLinkTile>(pnr->pe) && !element_cast<ProgressTile>(pnr->pe) )
  {
    return DirectUI::Element::GetAdjacent(this, peFrom, iNavDir, pnr, dwFlags);
  }
  return v12;
}
