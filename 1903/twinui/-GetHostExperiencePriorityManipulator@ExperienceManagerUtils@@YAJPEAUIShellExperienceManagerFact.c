/*
 * XREFs of ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18005B288
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18005B200 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
        Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *pExperienceManagerFactory,
        Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **ppHostExperiencePriorityManipulator)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IHostExperienceManager> hostExperienceManager; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experience; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v11 = -2LL;
  experience.ptr_ = 0LL;
  v12.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experience);
  v4 = pExperienceManagerFactory->GetExperienceManager(
         pExperienceManagerFactory,
         v12.hstr_,
         (IInspectable **)&experience);
  v5 = v4;
  v12.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Du,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v4);
    goto LABEL_6;
  }
  hostExperienceManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostExperienceManager);
  v6 = experience.ptr_->QueryInterface(
         experience.ptr_,
         &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
         (void **)&hostExperienceManager);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 271;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v6);
    goto LABEL_5;
  }
  v6 = hostExperienceManager.ptr_->QueryInterface(
         hostExperienceManager.ptr_,
         &GUID_fdae1e57_9570_4461_bab5_532c0f899149,
         (void **)ppHostExperiencePriorityManipulator);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = 272;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&hostExperienceManager);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experience);
  return v5;
}
