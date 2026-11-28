/*
 * XREFs of ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18018450C
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180184354 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z @ 0x1801842EC (-TriggerMove@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0H_NPEAK@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180471B64 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_PinElement(
        CExtensionListContextMenuBehavior *this,
        DirectUI::Element *pe)
{
  bool v4; // al
  DirectUI::Element *pePinnedList; // rcx
  bool v6; // bl
  int ChildElementCount; // eax
  DirectUI::Event evPinned; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+60h] [rbp+8h] BYREF

  evPinned.uidType = ExtensionListItemPinnedEvent::EventType;
  DirectUI::Element::FireEvent(pe, &evPinned, 1, 0);
  v4 = pe->GetKeyFocused(pe);
  pePinnedList = this->_pePinnedList;
  v6 = v4;
  trigger.m_pde = 0LL;
  ChildElementCount = DUI_GetChildElementCount(pePinnedList);
  DirectUI::DuiPVLTrigger::TriggerMove(&trigger, pe, this->_pePinnedList, ChildElementCount);
  if ( v6 )
    pe->SetKeyFocus(pe);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
}
