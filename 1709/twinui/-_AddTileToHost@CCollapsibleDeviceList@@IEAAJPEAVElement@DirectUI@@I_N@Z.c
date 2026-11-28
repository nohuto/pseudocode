/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1804B9EA8
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1804B9118 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x1804B9C04 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peTile,
        unsigned int index,
        bool fAnimate)
{
  HRESULT v7; // ebx
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp-18h] BYREF

  if ( fAnimate )
  {
    trigger.m_pde = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerAdd(&trigger, peTile, this->_peHost, index);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
  }
  else
  {
    v7 = DirectUI::Element::SetLayoutPos(peTile, 1);
    if ( v7 >= 0 )
      return (unsigned int)DirectUI::Element::Insert(this->_peHost, peTile, index);
  }
  return (unsigned int)v7;
}
