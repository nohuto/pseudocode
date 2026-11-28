/*
 * XREFs of ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x180467BD4
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180464390 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1804671E8 (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180467CA4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046D448 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnShowFlyout(CTransportControlsElement *this, unsigned int dwShowReason)
{
  int v2; // edi
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = dwShowReason;
  v2 = 0;
  if ( !this->_fFlyoutShown )
  {
    if ( this->_pTCManager )
    {
      CTransportControlsElement::SetAlbumArtImage(this, 0LL);
      v2 = CTransportControlsManager::RegisterWithSessionManager(this->_pTCManager);
      if ( v2 >= 0 && this->_fVisible )
        MTCUITelemetry::MTCUIShown<unsigned long &>(&v5);
    }
    this->_fFlyoutShown = 1;
  }
  return (unsigned int)v2;
}
