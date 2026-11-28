/*
 * XREFs of ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180085180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049AD0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x180085038 (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUII.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::SubscribeToServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  __int64 (__fastcall *GetExperienceManager)(CShellExperienceManagerFactory *, HSTRING, IInspectable **); // rax
  HRESULT ExperienceManager; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spManager; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> spShellExperienceFactory; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  spMessageService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&spMessageService);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 250;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v4);
    goto LABEL_11;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 56),
         (CImmersiveWindowMessageService *)spMessageService.ptr_,
         L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *)&this->_rgPublish._celem);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 252;
    goto LABEL_16;
  }
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 56),
         (CImmersiveWindowMessageService *)spMessageService.ptr_,
         L"SoftLandingManager.CleanupPresenterMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *)&this->_rgPublish._parrayT);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 253;
    goto LABEL_16;
  }
  spShellExperienceFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellExperienceFactory);
  v6 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         (void **)&spShellExperienceFactory);
  v5 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x100u,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v6);
  }
  else
  {
    spManager.ptr_ = 0LL;
    ptr = spShellExperienceFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spManager);
    v15.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v15,
      L"Windows.Internal.ShellExperience.SoftLanding",
      0x2Du,
      0x2Cu);
    GetExperienceManager = (__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, IInspectable **))ptr->GetExperienceManager;
    if ( GetExperienceManager == CShellExperienceManagerFactory::GetExperienceManager )
      ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                            (CShellExperienceManagerFactory *)ptr,
                            v15.hstr_,
                            &spManager.ptr_);
    else
      ExperienceManager = GetExperienceManager((CShellExperienceManagerFactory *)ptr, v15.hstr_, &spManager.ptr_);
    v5 = ExperienceManager;
    if ( ExperienceManager < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x104u,
        "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        ExperienceManager);
    else
      v5 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellExperienceFactory);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  return v5;
}
