/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180082D48
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B234C (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_messageService; // r14
  UINT v6; // eax
  __int64 v7; // rdx
  CImmersiveWindowMessageService *ptr; // rcx
  unsigned int *p_messageServiceCookieStartReady; // r9
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // esi
  UINT v14; // eax
  __int64 v15; // rdx
  CImmersiveWindowMessageService *v16; // rcx
  unsigned int *p_messageServiceCookieResetActivationTimeoutPolicy; // r9
  __int64 (__fastcall *v18)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v19; // r8
  HRESULT v20; // eax
  HRESULT v21; // ebx
  unsigned int v23; // edx
  signed int LastError; // eax
  unsigned int v25; // edx
  signed int v26; // eax
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_lifetime, (CPenWorkspaceExperienceManager *)this);
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v28.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v28,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)v28.hstr_,
         experience.hstr_);
  v28.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v23 = 80;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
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
    v23 = 81;
    goto LABEL_16;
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
    v23 = 88;
    goto LABEL_16;
  }
  v6 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  v7 = v6;
  this->_startReadyMessage = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    v21 = LastError;
    if ( LastError > 0 )
      v21 = (unsigned __int16)LastError | 0x80070000;
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v25 = 94;
    goto LABEL_22;
  }
  ptr = (CImmersiveWindowMessageService *)p_messageService->ptr_;
  p_messageServiceCookieStartReady = &this->_messageServiceCookieStartReady;
  Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))p_messageService->ptr_->Register;
  v11 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL));
  if ( Register == CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register(ptr, v7, v11, p_messageServiceCookieStartReady);
  else
    v12 = Register(ptr, v7, v11, p_messageServiceCookieStartReady);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
    v15 = v14;
    this->_resetActivationTimeoutPolicyMessage = v14;
    if ( v14 )
    {
      v16 = (CImmersiveWindowMessageService *)p_messageService->ptr_;
      p_messageServiceCookieResetActivationTimeoutPolicy = &this->_messageServiceCookieResetActivationTimeoutPolicy;
      v18 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))p_messageService->ptr_->Register;
      v19 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase> & -(__int64)(this != 0LL));
      if ( v18 == CImmersiveWindowMessageService::Register )
        v20 = CImmersiveWindowMessageService::Register(
                v16,
                v15,
                v19,
                p_messageServiceCookieResetActivationTimeoutPolicy);
      else
        v20 = v18(v16, v15, v19, p_messageServiceCookieResetActivationTimeoutPolicy);
      v21 = v20;
      if ( v20 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x65u,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v20);
      return (unsigned int)v21;
    }
    v26 = GetLastError();
    v21 = v26;
    if ( v26 > 0 )
      v21 = (unsigned __int16)v26 | 0x80070000;
    if ( v21 >= 0 )
      return (unsigned int)v21;
    v25 = 100;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v21);
    return (unsigned int)v21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Fu,
    "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    v12);
  return v13;
}
