/*
 * XREFs of ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18013B6A0
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18013B560 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18013B158 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x18042F074 (-DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z.c)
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
