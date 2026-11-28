/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EFAC0
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EFF5C (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeCenterTransform(CDCompAbstractThumbnail *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *p_spCenterTransform; // rdi
  IDCompositionDesktopDevice *ptr; // rbx
  __int64 result; // rax

  p_spCenterTransform = &this->_spCenterTransform;
  if ( this->_spCenterTransform.ptr_
    || (ptr = this->_spDevice.ptr_,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spCenterTransform),
        result = ((__int64 (__fastcall *)(IDCompositionDesktopDevice *, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))ptr->CreateTranslateTransform)(
                   ptr,
                   p_spCenterTransform),
        (int)result >= 0) )
  {
    result = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))p_spCenterTransform->ptr_->SetOffsetX)(p_spCenterTransform->ptr_);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))p_spCenterTransform->ptr_->SetOffsetY)(p_spCenterTransform->ptr_);
  }
  return result;
}
