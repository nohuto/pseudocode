/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180464390
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x18046421C (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180464280 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180468570 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z @ 0x180462378 (--$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804655A8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x180465BE4 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x180467BD4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int dwShowReason)
{
  CTransportControlsElement *ptcElement; // rcx
  bool v5; // zf
  bool isAlreadyShown; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  bool fVisible; // [rsp+40h] [rbp+18h] BYREF

  v7 = dwShowReason;
  ptcElement = this->_ptcElement;
  v5 = !this->_fIsLockScreen;
  isAlreadyShown = ptcElement->_fFlyoutShown;
  if ( v5 )
    CTransportControlsElement::OnShowFlyout(ptcElement, dwShowReason);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand((CHardwareButtonFlyout *)ptcElement, dwShowReason)
    || this->_ptcElement->_fVisible )
  {
    fVisible = this->_ptcElement->_fVisible;
    MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(&v7, &fVisible, &isAlreadyShown);
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
