/*
 * XREFs of ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803A21C4
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803A20F4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803A6FF0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803A89BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x18030A8A4 (WPP_SF_qd.c)
 *     ?_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@Z @ 0x1803A25C4 (-_BindBitmapToElement@CTransportControlsElement@@AEAAJPEAVElement@DirectUI@@PEAUISharedBitmap@@@.c)
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x1803A2740 (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 */

__int64 __fastcall CTransportControlsElement::SetAlbumArtImage(DirectUI::Element **this, struct IStream *a2)
{
  int LayoutPos; // ebp
  signed int v5; // ebx
  CTransportControlsElement *v6; // rcx
  int v7; // eax
  CTransportControlsElement *v8; // rcx
  int v9; // eax
  int v10; // edx
  struct ISharedBitmap *v12; // [rsp+50h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(this[4]);
  v5 = a2 == 0LL ? 0x80070490 : 0;
  if ( a2 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = CTransportControlsElement::_LoadBitmapFromStreamDetectCodec(v6, a2, &v12);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = CTransportControlsElement::_BindBitmapToElement(v8, this[4], v12);
      v5 = v9;
      if ( v9 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_b2daf61122f5387e05c49cb51e634720_Traceguids,
          v9);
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
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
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
  if ( v5 < 0 )
  {
    v10 = -3;
    goto LABEL_22;
  }
  if ( LayoutPos == -3 )
  {
    v10 = 2;
LABEL_22:
    DirectUI::Element::SetLayoutPos(this[4], v10);
  }
  return (unsigned int)v5;
}
