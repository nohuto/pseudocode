/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18042B3AC
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18042A640 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z @ 0x18042B0E0 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0IHPEAK@Z.c)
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
