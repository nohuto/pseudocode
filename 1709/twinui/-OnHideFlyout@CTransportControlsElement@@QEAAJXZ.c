/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180467AA0
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180463394 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x180467118 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180468060 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046E37C (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  CTransportControlsManager *pTCManager; // rcx

  v1 = 0;
  if ( this->_fFlyoutShown )
  {
    this->_fFlyoutShown = 0;
    if ( this->_fVisible )
      MTCUITelemetry::MTCUIDisappeared<>();
    CTransportControlsElement::SetVisible(this, 0);
    pTCManager = this->_pTCManager;
    if ( pTCManager )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(pTCManager);
  }
  return v1;
}
