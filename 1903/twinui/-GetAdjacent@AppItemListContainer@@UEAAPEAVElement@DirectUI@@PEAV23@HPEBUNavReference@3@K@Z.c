/*
 * XREFs of ?GetAdjacent@AppItemListContainer@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180275BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x180275CA4 (-GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

DirectUI::Element *__fastcall AppItemListContainer::GetAdjacent(
        AppItemListContainer *this,
        DirectUI::Element *peFrom,
        int iNavDir,
        const DirectUI::NavReference *pnr,
        unsigned int dwFlags)
{
  __int64 v9; // rbx
  DirectUI::Element *Selection; // rax
  AppItemListContainer *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  DirectUI::Element *v14; // rax

  v9 = 0LL;
  Selection = AppItemListContainer::GetSelection(this);
  v11 = this;
  if ( !Selection )
  {
    v12 = peFrom;
    return DirectUI::Element::GetAdjacent(v11, v12, iNavDir, pnr, dwFlags);
  }
  v14 = AppItemListContainer::GetSelection(this);
  if ( !DirectUI::Element::GetVisible(v14) )
  {
    v12 = 0LL;
LABEL_6:
    v11 = this;
    return DirectUI::Element::GetAdjacent(v11, v12, iNavDir, pnr, dwFlags);
  }
  if ( ((iNavDir - 9) & 0xFFFFFFFD) != 0 )
  {
    v12 = peFrom;
    goto LABEL_6;
  }
  if ( !peFrom )
    return AppItemListContainer::GetSelection(this);
  return (DirectUI::Element *)v9;
}
