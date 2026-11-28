/*
 * XREFs of ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803D4510
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803D02E4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1803D363C (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803D45F8 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803DA7A8 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnShowFlyout(CTransportControlsManager **this, int a2)
{
  int v2; // edi
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = 0;
  if ( !*((_BYTE *)this + 77) )
  {
    if ( this[11] )
    {
      CTransportControlsElement::SetAlbumArtImage((CTransportControlsElement *)this, 0LL);
      v2 = CTransportControlsManager::RegisterWithSessionManager(this[11]);
      if ( v2 >= 0 )
      {
        if ( *((_BYTE *)this + 76) )
          MTCUITelemetry::MTCUIShown<unsigned long &>(&v5);
      }
    }
    *((_BYTE *)this + 77) = 1;
  }
  return (unsigned int)v2;
}
