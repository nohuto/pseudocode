/*
 * XREFs of _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::operator() @ 0x18030C7E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::Run @ 0x18030F4E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180310928 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::operator()(CMarshaledInterface *a1)
{
  IStreamReferencePrivate *ptr; // rbx
  const _GUID *v3; // r8
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSource; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spImageSourcePrivate; // [rsp+58h] [rbp+10h] BYREF

  spImageSourcePrivate.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageSourcePrivate);
  if ( (int)CMarshaledInterface::_Unmarshal(
              a1 + 1,
              &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
              (void **)&spImageSourcePrivate.ptr_,
              0) >= 0 )
  {
    spBitmapSource.ptr_ = 0LL;
    ptr = spImageSourcePrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSource);
    if ( ptr->GetWICBitmapSource(ptr, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, (void **)&spBitmapSource.ptr_) >= 0 )
      _SaveImageWithWIC(0LL, spBitmapSource.ptr_, v3, *(const wchar_t **)&a1->m_marshal.ptr_->gap8, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBitmapSource);
  }
  SetEvent(*(HANDLE *)&a1[2].m_marshal.ptr_->gap8);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImageSourcePrivate);
}
