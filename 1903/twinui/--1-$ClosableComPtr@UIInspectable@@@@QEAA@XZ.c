/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18006D458
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006FFC0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x1800DCFE0 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$2.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$9 @ 0x1800DD000 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(ClosableComPtr<IInspectable> *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> closable; // [rsp+40h] [rbp+8h] BYREF

  if ( this->ptr_ )
  {
    closable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&closable);
    this->ptr_->QueryInterface(this->ptr_, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, (void **)&closable);
    if ( closable.ptr_ )
      closable.ptr_->Close(closable.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&closable);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
