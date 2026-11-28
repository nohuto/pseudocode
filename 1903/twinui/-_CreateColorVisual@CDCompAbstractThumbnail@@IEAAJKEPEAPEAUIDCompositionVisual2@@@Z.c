/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800986F8
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180098984 (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801EBEC0 (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180098458 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        unsigned int clr,
        unsigned __int8 bOpacity,
        IDCompositionVisual2 **ppVisual)
{
  IDCompositionDesktopDevice *ptr; // rbx
  int SinglePixelSurfaceFrom; // ebx
  DXGI_ALPHA_MODE v10; // edx
  IDCompositionVisual2 *v11; // rax
  Microsoft::WRL::ComPtr<IDCompositionSurface> spSurface; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  tagRGBQUAD rgb; // [rsp+60h] [rbp+30h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spVisual; // [rsp+78h] [rbp+48h] BYREF

  v14 = -2LL;
  *ppVisual = 0LL;
  spVisual.ptr_ = 0LL;
  ptr = this->_spDevice.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spVisual);
  SinglePixelSurfaceFrom = ptr->CreateVisual(ptr, &spVisual.ptr_);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    spSurface.ptr_ = 0LL;
    rgb.rgbReserved = bOpacity;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
    v10 = DXGI_ALPHA_MODE_IGNORE;
    if ( bOpacity != 0xFF )
      v10 = DXGI_ALPHA_MODE_PREMULTIPLIED;
    rgb.rgbBlue = bOpacity * (unsigned int)BYTE2(clr) / 0xFF;
    rgb.rgbGreen = bOpacity * BYTE1(clr) / 0xFFu;
    rgb.rgbRed = bOpacity * (unsigned int)(unsigned __int8)clr / 0xFF;
    SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                               this->_spDevice.ptr_,
                               v10,
                               rgb,
                               &spSurface.ptr_);
    if ( SinglePixelSurfaceFrom >= 0 )
      SinglePixelSurfaceFrom = spVisual.ptr_->SetContent(spVisual.ptr_, spSurface.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSurface);
    if ( SinglePixelSurfaceFrom >= 0 )
    {
      v11 = spVisual.ptr_;
      spVisual.ptr_ = 0LL;
      *ppVisual = v11;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spVisual);
  return (unsigned int)SinglePixelSurfaceFrom;
}
