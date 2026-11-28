/*
 * XREFs of ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x18045AA28
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1803A6DA0 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457FC8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_ProjectSyncUIToState(DevicesUI *this, bool fFadeIn, bool fShowError)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::DuiPVLTrigger trigger; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_fShowingProgress )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x16u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, fFadeIn);
    }
    v6 = StrToID(L"eProgressArea");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    if ( !fFadeIn || fShowError )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
    else
    {
      trigger.m_pde = 0LL;
      DirectUI::DuiPVLTrigger::TriggerCollapse(&trigger, Descendent, Descendent, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
    }
  }
  if ( this->_spProjectCharmSession.ptr_->ShouldShowDisplaySwitchEntryPoint(this->_spProjectCharmSession.ptr_) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, fFadeIn);
    }
    SetDescendentLayoutPos(this, L"eSecondScreenArea", 1, fFadeIn);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, fFadeIn);
  }
  SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
}
