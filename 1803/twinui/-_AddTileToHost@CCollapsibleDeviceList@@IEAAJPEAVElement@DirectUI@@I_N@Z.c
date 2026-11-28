/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1803F8234
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1803F74A0 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x1803F7F84 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        char a4)
{
  int v7; // ebx
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
  {
    v9[0] = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerAdd(v9, a2, *this, a3);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v9);
  }
  else
  {
    v7 = DirectUI::Element::SetLayoutPos(a2, 1);
    if ( v7 >= 0 )
      return (unsigned int)DirectUI::Element::Insert(*this, a2, a3);
  }
  return (unsigned int)v7;
}
