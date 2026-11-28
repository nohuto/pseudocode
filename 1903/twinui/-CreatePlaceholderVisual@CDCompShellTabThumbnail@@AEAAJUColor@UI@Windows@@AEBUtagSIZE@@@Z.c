/*
 * XREFs of ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801EBEC0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800986F8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180098A68 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::CreatePlaceholderVisual(
        CDCompShellTabThumbnail *this,
        Windows::UI::Color color,
        const tagSIZE *size)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  IDCompositionDesktopDevice *ptr; // rbx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> colorVisual; // [rsp+68h] [rbp+20h] BYREF

  v5 = color.R | (color.B << 16) | (color.G << 8);
  colorVisual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&colorVisual);
  v6 = CDCompAbstractThumbnail::_CreateColorVisual(this, v5, 0xFFu, &colorVisual.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
           this->_spDevice.ptr_,
           colorVisual.ptr_,
           (float)size->cx,
           (float)size->cy);
    v7 = v6;
    if ( v6 >= 0 )
    {
      ptr = this->_spDevice.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailVisual);
      v6 = ptr->CreateVisual(ptr, &this->_spThumbnailVisual.ptr_);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = this->_spThumbnailVisual.ptr_->AddVisual(this->_spThumbnailVisual.ptr_, colorVisual.ptr_, 0, 0LL);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v7 = 0;
          goto LABEL_11;
        }
        v8 = 2414;
      }
      else
      {
        v8 = 2413;
      }
    }
    else
    {
      v8 = 2412;
    }
  }
  else
  {
    v8 = 2411;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v6);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&colorVisual);
  return v7;
}
