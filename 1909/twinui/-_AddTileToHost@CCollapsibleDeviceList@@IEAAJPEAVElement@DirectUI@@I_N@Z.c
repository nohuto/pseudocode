/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18045DFB8
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18045D164 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x18045DCF0 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        char a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  void *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
  {
    v10[0] = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerAdd(v10, a2, *this, a3);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v10);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(a2, 1);
    v7 = v8;
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::Insert(*this, a2, a3);
  }
  return v7;
}
