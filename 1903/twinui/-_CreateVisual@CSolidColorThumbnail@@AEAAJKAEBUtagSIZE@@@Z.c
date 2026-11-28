/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180098984
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180093A08 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800986F8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180098A68 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSolidColorThumbnail::_CreateVisual(
        CSolidColorThumbnail *this,
        unsigned int clr,
        const tagSIZE *size)
{
  int ColorVisual; // ebx
  IDCompositionDesktopDevice *ptr; // rbx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spColorVisual; // [rsp+68h] [rbp+20h] BYREF

  spColorVisual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spColorVisual);
  ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(this, clr, 0xFFu, &spColorVisual.ptr_);
  if ( ColorVisual >= 0 )
  {
    ColorVisual = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
                    this->_spDevice.ptr_,
                    spColorVisual.ptr_,
                    (float)size->cx,
                    (float)size->cy);
    if ( ColorVisual >= 0 )
    {
      ptr = this->_spDevice.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
      ColorVisual = ptr->CreateVisual(ptr, &this->_spThumbnailVisual.ptr_);
      if ( ColorVisual >= 0 )
        ColorVisual = this->_spThumbnailVisual.ptr_->AddVisual(
                        this->_spThumbnailVisual.ptr_,
                        spColorVisual.ptr_,
                        0,
                        0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spColorVisual);
  return (unsigned int)ColorVisual;
}
