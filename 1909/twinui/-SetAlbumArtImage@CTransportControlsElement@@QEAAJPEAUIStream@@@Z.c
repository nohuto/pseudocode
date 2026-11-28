/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x18040D794
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18040D6B0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x180412930 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x180414540 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x18038A6AC (WPP_SF_qd.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x18040DC08 (-_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18040DDB4 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 */

__int64 __fastcall CTransportControlsElement::SetAlbumArtImage(DirectUI::Element **this, struct IStream *a2)
{
  int LayoutPos; // ebp
  int v5; // ebx
  int v6; // edx
  CTransportControlsElement *v8; // rcx
  CTransportControlsElement *v9; // rcx
  struct ISharedBitmap *v10; // [rsp+40h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this[4]);
  if ( !a2 )
  {
    v5 = -2147023728;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
        0LL,
        -2147023728);
    }
LABEL_6:
    v6 = -3;
    goto LABEL_7;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(v8, a2, &v10);
  if ( v5 >= 0 )
  {
    v5 = CTransportControlsElement::_BindBitmapToElement(v9, this[4], v10);
    if ( v5 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_b2daf61122f5387e05c49cb51e634720_Traceguids, v5);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
      a2,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( v5 < 0 )
    goto LABEL_6;
  if ( LayoutPos != -3 )
    return (unsigned int)v5;
  v6 = 2;
LABEL_7:
  DirectUI::Element::SetLayoutPos(this[4], v6);
  return (unsigned int)v5;
}
