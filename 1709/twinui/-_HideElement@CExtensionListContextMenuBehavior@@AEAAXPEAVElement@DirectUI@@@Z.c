/*
 * XREFs of ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180184490
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180184354 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180183F3C (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x18048DA44 (-DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HideElement(
        CExtensionListContextMenuBehavior *this,
        DirectUI::Element *pe)
{
  DirectUI::Element *Root; // rax
  int v4; // r8d
  DirectUI::Element *Adjacent; // rax
  _BOOL8 v6; // r8
  DirectUI::DuiPVLTrigger trigger; // [rsp+40h] [rbp+8h] BYREF

  trigger.m_pde = (DirectUI::IDuiAnimationTriggers *)this;
  Root = DirectUI::Element::GetRoot(pe);
  Adjacent = DUI_BubbleGetAdjacent(pe, Root, v4);
  if ( Adjacent )
    Adjacent->SetKeyFocus(Adjacent);
  trigger.m_pde = 0LL;
  if ( DirectUI::DuiPVLTrigger::EnsureObject(&trigger) >= 0 )
  {
    LOBYTE(v6) = 1;
    trigger.m_pde->TriggerDelete(trigger.m_pde, pe, v6, 0LL);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
}
