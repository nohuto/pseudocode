/*
 * XREFs of ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1804084D0
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18040775C (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040E118 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnShowFlyout(CTransportControlsElement *this, unsigned int dwShowReason)
{
  int v2; // edi
  unsigned __int64 v4; // rdx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = dwShowReason;
  v2 = 0;
  if ( !this->_fFlyoutShown )
  {
    if ( this->_pTCManager )
    {
      CTransportControlsElement::SetAlbumArtImage(this, 0LL);
      v2 = CTransportControlsManager::RegisterWithSessionManager(this->_pTCManager);
      if ( v2 >= 0 && this->_fVisible )
        MTCUITelemetry::MTCUIShown<unsigned long &>((wil::details::static_lazy<MTCUITelemetry> *)&v6, v4);
    }
    this->_fFlyoutShown = 1;
  }
  return (unsigned int)v2;
}
