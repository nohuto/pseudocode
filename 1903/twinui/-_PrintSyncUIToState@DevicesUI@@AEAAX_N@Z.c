/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x18045A448
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457FC8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x180458D70 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x18045AC4C (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PrintSyncUIToState(DevicesUI *this, bool fFadeIn)
{
  DirectUI::Element *peProgressContainer; // rcx
  DeviceFlow *pFlowContract; // rax
  CCollapsibleDeviceList *pDeviceList; // rax
  DeviceFlow *v7; // rax
  int v8; // r8d

  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete
    && !this->_fShowingProgressTitle
    && !this->_fShowingProgress )
  {
    peProgressContainer = this->_peProgressContainer;
    if ( fFadeIn )
    {
      FireContentTransition(peProgressContainer, this->_peProgressTitle, 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(peProgressContainer, 0);
      DirectUI::Element::SetVisible(this->_peProgressTitle, 1);
    }
    this->_fShowingProgressTitle = 1;
  }
  if ( !this->_fExpanded && (unsigned int)DevicesUI::_GetActionableStatus(this) == 1 )
  {
    pFlowContract = this->_pFlowContract;
    if ( pFlowContract->contractSupportInfo.fEvaluationComplete
      && pFlowContract->contractSupportInfo.fAppSupport
      && pFlowContract->contractSupportInfo.cHiddenTargets )
    {
      pDeviceList = this->_pDeviceList;
      this->_fExpanded = 1;
      pDeviceList->_spDeviceElementView.ptr_->ShowAll(pDeviceList->_spDeviceElementView.ptr_);
    }
  }
  v7 = this->_pFlowContract;
  if ( v7->contractSupportInfo.fAppSupportNow )
  {
    if ( this->_fExpanded || !v7->contractSupportInfo.fAppSupport || (v8 = 1, !v7->contractSupportInfo.cHiddenTargets) )
      v8 = -3;
    SetDescendentLayoutPos(this, L"eSeeAllPad", v8, fFadeIn);
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
