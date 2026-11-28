/*
 * XREFs of ?OnListenedPropertyChanged@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803B1CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801BBD74 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 */

void __fastcall AccountActionsUI::OnListenedPropertyChanged(
        AccountActionsUI *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  bool Bool; // al
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp-18h] BYREF

  if ( ppi == DirectUI::TouchButton::PressedProp() && (ppi->fFlags & 3) == iIndex )
  {
    trigger.m_pde = 0LL;
    Bool = DirectUI::Value::GetBool(pvNew);
    DirectUI::DuiPVLTrigger::TriggerTap(&trigger, peFrom, 5 - Bool, 0LL, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
  }
}
