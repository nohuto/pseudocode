/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::SubscribeToServices(
        ExpansionExperienceController *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v7; // eax
  unsigned __int64 celem; // rcx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceFactory; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellExperienceFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellExperienceFactory);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         (void **)&shellExperienceFactory);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Du,
      "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      v4);
    goto LABEL_7;
  }
  experienceManager.ptr_ = 0LL;
  ptr = shellExperienceFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v7 = ptr->GetExperienceManager(ptr, v13.hstr_, &experienceManager.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = 48;
  }
  else
  {
    celem = this->_rgPublish._celem;
    if ( celem )
    {
      this->_rgPublish._celem = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
    }
    v7 = experienceManager.ptr_->QueryInterface(
           experienceManager.ptr_,
           &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
           (void **)&this->_rgPublish._celem);
    v5 = v7;
    if ( v7 >= 0 )
      goto LABEL_6;
    v10 = 49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    v7);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellExperienceFactory);
  return v5;
}
