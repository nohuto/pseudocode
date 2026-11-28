/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180404260 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804042D0 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180408F88 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x18040327C (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1804059C8 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1804060F0 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1804084D0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int dwShowReason)
{
  CTransportControlsElement *ptcElement; // rcx
  bool fFlyoutShown; // bp
  unsigned __int64 v6; // rdx
  wil::details::static_lazy<MTCUITelemetry> *v7; // rcx
  bool fVisible; // si
  wil::details::static_lazy<MTCUITelemetry> *v9; // rcx
  MTCUITelemetry *v10; // rax

  ptcElement = this->_ptcElement;
  fFlyoutShown = ptcElement->_fFlyoutShown;
  if ( !this->_fIsLockScreen )
    CTransportControlsElement::OnShowFlyout(ptcElement, dwShowReason);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand((CHardwareButtonFlyout *)ptcElement, dwShowReason)
    || this->_ptcElement->_fVisible )
  {
    fVisible = this->_ptcElement->_fVisible;
    if ( MTCUITelemetry::IsEnabled(v7, v6) )
    {
      v10 = wil::details::static_lazy<MTCUITelemetry>::get(
              v9,
              (void (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      MTCUITelemetry::HardwareKeyPressed_(v10, dwShowReason, fVisible, fFlyoutShown);
    }
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
