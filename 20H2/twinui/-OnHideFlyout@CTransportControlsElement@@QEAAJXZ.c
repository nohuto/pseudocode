/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803D4C24
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803CFA40 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x1803D0124 (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x1803D2A98 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x1803D48C8 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803D528C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803DBE58 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  MTCUITelemetry *v4; // rax
  CTransportControlsManager *v5; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 77) = 0;
    if ( *((_BYTE *)this + 76) && MTCUITelemetry::IsEnabled((__int64)this) )
    {
      v4 = (MTCUITelemetry *)wil::details::static_lazy<MTCUITelemetry>::get(
                               v3,
                               _lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
      MTCUITelemetry::MTCUIDisappeared_(v4);
    }
    CTransportControlsElement::SetVisible(this, 0);
    v5 = (CTransportControlsManager *)*((_QWORD *)this + 11);
    if ( v5 )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(v5);
  }
  return v1;
}
