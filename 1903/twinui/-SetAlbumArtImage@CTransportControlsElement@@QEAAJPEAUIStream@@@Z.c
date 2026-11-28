/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1804084D0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18040F350 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x18038B67C (WPP_SF_qd.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x180408A28 (-_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x180408BD4 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 */

__int64 __fastcall CTransportControlsElement::SetAlbumArtImage(CTransportControlsElement *this, IStream *pImageStream)
{
  int LayoutPos; // ebp
  int BitmapFromStreamDetectCodec; // ebx
  int v6; // edx
  CTransportControlsElement *v8; // rcx
  CTransportControlsElement *v9; // rcx
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+40h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this->_peAlbumArt);
  if ( !pImageStream )
  {
    BitmapFromStreamDetectCodec = -2147023728;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_b2daf61122f5387e05c49cb51e634720_Traceguids, 0LL);
    }
LABEL_6:
    v6 = -3;
    goto LABEL_7;
  }
  spSharedBitmap.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
  BitmapFromStreamDetectCodec = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(
                                  v8,
                                  pImageStream,
                                  &spSharedBitmap.ptr_);
  if ( BitmapFromStreamDetectCodec >= 0 )
  {
    BitmapFromStreamDetectCodec = CTransportControlsElement::_BindBitmapToElement(
                                    v9,
                                    this->_peAlbumArt,
                                    spSharedBitmap.ptr_);
    if ( BitmapFromStreamDetectCodec < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
        BitmapFromStreamDetectCodec);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_b2daf61122f5387e05c49cb51e634720_Traceguids, pImageStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharedBitmap);
  if ( BitmapFromStreamDetectCodec < 0 )
    goto LABEL_6;
  if ( LayoutPos != -3 )
    return (unsigned int)BitmapFromStreamDetectCodec;
  v6 = 2;
LABEL_7:
  DirectUI::Element::SetLayoutPos(this->_peAlbumArt, v6);
  return (unsigned int)BitmapFromStreamDetectCodec;
}
