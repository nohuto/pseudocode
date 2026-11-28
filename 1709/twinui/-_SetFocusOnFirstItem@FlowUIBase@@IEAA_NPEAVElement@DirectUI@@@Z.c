/*
 * XREFs of ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803D434C
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D2920 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803D3E80 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803D43D0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803DCFDC (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B5A68 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804B86A0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall FlowUIBase::_SetFocusOnFirstItem(FlowUIBase *this, DirectUI::Element *peContainer)
{
  __int64 v3; // rdi

  if ( !this->_fFocusSet )
  {
    v3 = ((__int64 (__fastcall *)(DirectUI::Element *, DirectUI::Element *, __int64))peContainer->GetAdjacent)(
           peContainer,
           peContainer,
           3LL);
    if ( v3 )
    {
      DirectUI::Element::SetActive(this, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
      this->_fFocusSet = 1;
    }
  }
  return this->_fFocusSet;
}
