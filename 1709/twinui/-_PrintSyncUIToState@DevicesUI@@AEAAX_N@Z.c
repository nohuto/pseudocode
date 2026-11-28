/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804B5CC4
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804B381C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1804B448C (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1804B64C0 (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PrintSyncUIToState(DevicesUI *this, bool fFadeIn)
{
  DeviceFlow *pFlowContract; // rax
  CCollapsibleDeviceList *pDeviceList; // rax
  DeviceFlow *v6; // rax
  int v7; // r8d

  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete
    && !this->_fShowingProgressTitle
    && !this->_fShowingProgress )
  {
    if ( fFadeIn )
    {
      FireContentTransition(this->_peProgressContainer, this->_peProgressTitle, 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(this->_peProgressContainer, 0);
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
  v6 = this->_pFlowContract;
  if ( v6->contractSupportInfo.fAppSupportNow )
  {
    if ( this->_fExpanded || !v6->contractSupportInfo.fAppSupport || (v7 = 1, !v6->contractSupportInfo.cHiddenTargets) )
      v7 = -3;
    SetDescendentLayoutPos(this, L"eSeeAllPad", v7, fFadeIn);
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
