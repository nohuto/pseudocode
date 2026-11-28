/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180408374
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040333C (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1804039FC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x180406378 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x180407FB8 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040F278 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  wil::details::static_lazy<MTCUITelemetry> *v4; // rcx
  MTCUITelemetry *v5; // rax
  CTransportControlsManager *pTCManager; // rcx

  v2 = 0;
  if ( this->_fFlyoutShown )
  {
    this->_fFlyoutShown = 0;
    if ( this->_fVisible && MTCUITelemetry::IsEnabled((wil::details::static_lazy<MTCUITelemetry> *)this, a2) )
    {
      v5 = wil::details::static_lazy<MTCUITelemetry>::get(
             v4,
             (int (__fastcall *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      MTCUITelemetry::MTCUIDisappeared_(v5);
    }
    CTransportControlsElement::SetVisible(this, 0);
    pTCManager = this->_pTCManager;
    if ( pTCManager )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(pTCManager);
  }
  return v2;
}
