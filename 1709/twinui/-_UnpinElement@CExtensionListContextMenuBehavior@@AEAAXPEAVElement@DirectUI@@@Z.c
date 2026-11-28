/*
 * XREFs of ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801846B4
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180184354 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_UnpinElement(
        CExtensionListContextMenuBehavior *this,
        DirectUI::Element *pe)
{
  bool v4; // di
  unsigned __int16 ID; // ax
  DirectUI::Element *peAttached; // rcx
  unsigned __int16 v7; // bx
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Event evRefresh; // [rsp+20h] [rbp-28h] BYREF

  v4 = pe->GetKeyFocused(pe);
  ID = DirectUI::Element::GetID(pe);
  peAttached = this->_peAttached;
  evRefresh.uidType = CExtensionListContextMenuBehavior::RefreshExtensionListEvent;
  v7 = ID;
  DirectUI::Element::FireEvent(peAttached, &evRefresh, 1, 0);
  if ( v4 )
  {
    Descendent = DirectUI::Element::FindDescendent(this->_peAttached, v7);
    if ( Descendent )
      Descendent->SetKeyFocus(Descendent);
  }
}
