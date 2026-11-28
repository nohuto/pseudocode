/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18045E8C8
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18045DA74 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x18045E600 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peTile,
        unsigned int index,
        bool fAnimate)
{
  unsigned int v7; // ebx
  int v8; // eax
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp-18h] BYREF

  if ( fAnimate )
  {
    trigger.m_pde = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerAdd(&trigger, peTile, this->_peHost, index);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(peTile, 1);
    v7 = v8;
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::Insert(this->_peHost, peTile, index);
  }
  return v7;
}
