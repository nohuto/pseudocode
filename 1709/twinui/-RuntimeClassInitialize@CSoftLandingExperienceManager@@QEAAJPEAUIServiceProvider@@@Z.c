/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180084414
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B212C (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x180084D30 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  CSingleViewShellExperience *p_viewExperience; // r15
  HRESULT v5; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_messageService; // rsi
  IImmersiveWindowMessageNotification *v7; // r8
  CImmersiveWindowMessageService *ptr; // rcx
  unsigned int *p_messageServiceCookie; // r9
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v11; // eax
  NTSTATUS v12; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v13; // rcx
  HRESULT HostExperiencePriorityManipulator; // eax
  unsigned int v15; // ebx
  HRESULT v16; // eax
  unsigned int v18; // edx
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+70h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  p_viewExperience = &this->_viewExperience;
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)v20.hstr_,
         experience.hstr_);
  v20.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v5 < 0 )
  {
    v18 = 246;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  p_messageService = &this->_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_messageService);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&this->_messageService);
  if ( v5 < 0 )
  {
    v18 = 250;
    goto LABEL_15;
  }
  v7 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> & -(__int64)(this != 0LL));
  ptr = (CImmersiveWindowMessageService *)p_messageService->ptr_;
  p_messageServiceCookie = &this->_messageServiceCookie;
  Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))p_messageService->ptr_->Register;
  if ( Register == CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register(ptr, 0, v7, p_messageServiceCookie);
  else
    v11 = Register(ptr, 0, v7, p_messageServiceCookie);
  v5 = v11;
  if ( v11 < 0 )
  {
    v18 = 252;
    goto LABEL_15;
  }
  v12 = RtlSubscribeWnfStateChangeNotification(
          (PVOID *)&this->_pWnfSubscription_ShellReady,
          WNF_SHEL_LOGON_COMPLETE,
          0,
          CSoftLandingExperienceManager::ShellReadyCallback,
          this,
          0LL,
          0,
          1u);
  v5 = v12 | 0x10000000;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1CBu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
    v18 = 254;
    goto LABEL_15;
  }
  v13 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v13 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v13->Release(v13);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        pServiceProvider,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  v15 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x100u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      HostExperiencePriorityManipulator);
  }
  else
  {
    experience.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &experience,
      L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
      0x28u,
      0x27u);
    v16 = CSingleViewShellExperience::AddTestAumid(p_viewExperience, experience.hstr_);
    v15 = v16;
    experience.hstr_ = 0LL;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x102u,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v16);
  }
  return v15;
}
