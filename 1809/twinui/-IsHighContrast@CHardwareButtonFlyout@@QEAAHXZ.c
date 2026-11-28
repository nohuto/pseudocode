/*
 * XREFs of ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x1803DF970
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E0B58 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x1803E44C4 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::IsHighContrast(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ebx
  _QWORD pvParam[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  pvParam[1] = 0LL;
  pvParam[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
    return BYTE4(pvParam[0]) & 1;
  return v1;
}
