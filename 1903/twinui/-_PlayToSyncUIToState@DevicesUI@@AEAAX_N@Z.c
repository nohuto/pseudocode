/*
 * XREFs of ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180459E5C
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180457FC8 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x18045AC4C (-_SetFocusOnBackButton@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_PlayToSyncUIToState(DevicesUI *this, bool fFadeIn)
{
  DeviceFlow *pFlowContract; // rax
  DirectUI::Element *peProgressContainer; // rcx

  pFlowContract = this->_pFlowContract;
  if ( pFlowContract->contractSupportInfo.fEvaluationComplete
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
    pFlowContract = this->_pFlowContract;
    this->_fShowingProgressTitle = 1;
  }
  if ( pFlowContract->contractSupportInfo.fAppSupportNow )
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1, fFadeIn);
  else
    DevicesUI::_SetFocusOnBackButton(this);
}
