/*
 * XREFs of ?OnKeyFocusMoved@AppItemListContainer@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180275D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18026AACC (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ @ 0x180275CA4 (-GetSelection@AppItemListContainer@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall AppItemListContainer::OnKeyFocusMoved(
        AppItemListContainer *this,
        DirectUI::Element *peFrom,
        DirectUI::Element *peTo)
{
  DirectUI::Element *Selection; // rax
  DirectUI::Element *Parent; // rax
  AppItemList *v8; // rbp
  AppItemList *v9; // rax

  if ( peTo && DirectUI::Element::IsDescendent(this, peTo) )
  {
    if ( AppItemListContainer::GetSelection(this) )
    {
      Selection = AppItemListContainer::GetSelection(this);
      Parent = DirectUI::Element::GetParent(Selection);
      v8 = element_cast<AppItemList>(Parent);
      if ( v8 != DirectUI::Element::GetParent(peTo) )
      {
        v9 = element_cast<AppItemList>(v8);
        v9->SetSelection(v9, 0LL);
      }
    }
    this->SetSelection(this, peTo);
  }
  DirectUI::Element::OnKeyFocusMoved(this, peFrom, peTo);
}
