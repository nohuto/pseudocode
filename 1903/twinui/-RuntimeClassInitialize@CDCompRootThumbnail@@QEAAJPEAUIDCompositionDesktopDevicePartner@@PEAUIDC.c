/*
 * XREFs of ?RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180093888
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180093784 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompRootThumbnail::RuntimeClassInitialize(
        CDCompRootThumbnail *this,
        IDCompositionDesktopDevicePartner *pDevice,
        IDCompositionTarget *pTarget,
        unsigned int interpolationMode)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spVisual; // rdi
  HRESULT v8; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spVisual = &this->_spVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spVisual);
  v8 = pDevice->CreateVisual(pDevice, (IDCompositionVisual2 **)p_spVisual);
  if ( v8 < 0 )
  {
    v10 = 82;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v8);
    return (unsigned int)v8;
  }
  v8 = p_spVisual->ptr_->SetBitmapInterpolationMode(
         p_spVisual->ptr_,
         (DCOMPOSITION_BITMAP_INTERPOLATION_MODE)interpolationMode);
  if ( v8 < 0 )
  {
    v10 = 83;
    goto LABEL_8;
  }
  v8 = pTarget->SetRoot(pTarget, p_spVisual->ptr_);
  if ( v8 < 0 )
  {
    v10 = 84;
    goto LABEL_8;
  }
  return (unsigned int)v8;
}
