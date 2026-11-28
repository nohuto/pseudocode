/*
 * XREFs of ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803E4420
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E0374 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x1803E369C (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803E4504 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803E9F38 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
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
