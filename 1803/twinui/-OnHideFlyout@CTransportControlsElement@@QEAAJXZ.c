/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803A1FC8
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039D674 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x1803A1400 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803A2580 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803A88F0 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  CTransportControlsManager *v3; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 77) = 0;
    if ( *((_BYTE *)this + 76) )
      MTCUITelemetry::MTCUIDisappeared<>((char)this);
    CTransportControlsElement::SetVisible(this, 0);
    v3 = (CTransportControlsManager *)*((_QWORD *)this + 11);
    if ( v3 )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(v3);
  }
  return v1;
}
