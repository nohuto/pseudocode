/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800294A4
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180029400 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800582CC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_messageService; // rsi
  UINT v6; // eax
  UINT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // ebx
  unsigned int v11; // edx
  unsigned int v12; // edx
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_lifetime,
    (IImmersiveMonitor *)this);
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v14.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         v14.hstr_,
         experience.hstr_);
  v14.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v11 = 80;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v4);
    return v4;
  }
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->_viewExperience, experience.hstr_);
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v11 = 81;
    goto LABEL_11;
  }
  this->_viewExperience._zbidDefault = ZBID_IMMERSIVE_BACKGROUND;
  p_messageService = &this->_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_messageService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&this->_messageService);
  if ( v4 < 0 )
  {
    v11 = 88;
    goto LABEL_11;
  }
  v6 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  this->_startReadyMessage = v6;
  if ( !v6 )
  {
    v12 = 94;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v12,
             "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp");
  }
  v4 = p_messageService->ptr_->Register(
         p_messageService->ptr_,
         v6,
         (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
         &this->_messageServiceCookieStartReady);
  if ( v4 < 0 )
  {
    v11 = 95;
    goto LABEL_11;
  }
  v7 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  this->_resetActivationTimeoutPolicyMessage = v7;
  if ( !v7 )
  {
    v12 = 100;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v12,
             "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp");
  }
  v8 = p_messageService->ptr_->Register(
         p_messageService->ptr_,
         v7,
         (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL)),
         &this->_messageServiceCookieResetActivationTimeoutPolicy);
  v9 = v8;
  if ( v8 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x65u,
    "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    v8);
  return v9;
}
