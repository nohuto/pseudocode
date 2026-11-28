/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004F2A8
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800AF09C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18004EFC4 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18004F12C (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x180053310 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A6D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180081414 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800822DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fce8071c22a7440dcf996b6b0f671ab1___ @ 0x1800887D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fce8071c22a7440dcf996b6b0f671ab1___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800B04A0 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800B2650 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        IUIAutomationElement *pServiceProvider)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_sessionIdleDetector; // rsi
  IImmersiveSessionIdleNotification *v6; // rdx
  CImmersiveSessionIdleDetector *ptr; // rcx
  unsigned int *p_sessionIdleDetectorCookie; // r8
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v10; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> *p_shellHookService; // rsi
  IImmersiveShellHookNotification *v12; // r9
  CImmersiveShellHookService *v13; // rcx
  __int64 (__fastcall *v14)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v15; // eax
  IRudeWindowManagerEvents *v16; // rdx
  IInputHostLayout *v17; // rcx
  unsigned int *p_ihmLayoutChangeCookie; // r8
  HRESULT (__fastcall *RegisterForIHMChanges)(IInputHostLayout *, IInputHostLayoutChanges *, unsigned int *); // rax
  int v20; // eax
  IServiceProvider *v21; // rbx
  HRESULT HostExperiencePriorityManipulator; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v23; // rcx
  InputDialMenuStateModel *Myptr; // rbx
  Windows::Internal::TaskApartment v25; // ecx
  InputDialMenuStateModel::CleanUpAndNotifyClients::__l2::<lambda_fce8071c22a7440dcf996b6b0f671ab1> *v26; // r9
  HRESULT v27; // eax
  InputDialCommon::InputDialDeviceObserver *v28; // rax
  InputDialCommon::InputDialDeviceObserver *v29; // rsi
  InputDialCommon::InputDialDeviceObserver *v30; // rbx
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *p_pairedObserver; // rdi
  InputDialCommon::InputDialDeviceObserver *v32; // rcx
  wil::ReportingKind v33; // edx
  bool v34; // cl
  unsigned __int64 v35; // r8
  unsigned int v37; // edx
  unsigned int v38; // edx
  Microsoft::WRL::ComPtr<ITaskService> v39; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v40[2]; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v42; // [rsp+70h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v40[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_serviceProvider,
    pServiceProvider);
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v42.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v42,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         (IServiceProvider *)pServiceProvider,
         v42.hstr_,
         experience.hstr_);
  v42.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v37 = 304;
LABEL_38:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v37,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  p_sessionIdleDetector = &this->_sessionIdleDetector;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sessionIdleDetector);
  v4 = ((__int64 (__fastcall *)(IUIAutomationElement *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *))pServiceProvider->SetFocus)(
         pServiceProvider,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         &this->_sessionIdleDetector);
  if ( v4 < 0 )
  {
    v37 = 308;
    goto LABEL_38;
  }
  v6 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  ptr = (CImmersiveSessionIdleDetector *)p_sessionIdleDetector->ptr_;
  p_sessionIdleDetectorCookie = &this->_sessionIdleDetectorCookie;
  Register = p_sessionIdleDetector->ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
    v10 = CImmersiveSessionIdleDetector::Register(ptr, v6, p_sessionIdleDetectorCookie);
  else
    v10 = Register((IImmersiveSessionIdleDetector *)ptr, v6, p_sessionIdleDetectorCookie);
  v4 = v10;
  if ( v10 < 0 )
  {
    v37 = 310;
    goto LABEL_38;
  }
  p_shellHookService = &this->_shellHookService;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&this->_shellHookService);
  v4 = ((__int64 (__fastcall *)(IUIAutomationElement *, SID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveShellHookService> *))pServiceProvider->SetFocus)(
         pServiceProvider,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &this->_shellHookService);
  if ( v4 < 0 )
  {
    v37 = 319;
    goto LABEL_38;
  }
  v12 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & -(__int64)(this != 0LL));
  v13 = (CImmersiveShellHookService *)p_shellHookService->ptr_;
  v14 = (__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *))p_shellHookService->ptr_->Register;
  if ( v14 == CImmersiveShellHookService::Register )
    v15 = CImmersiveShellHookService::Register(v13, c_hookMessages, 3u, v12, &this->_shellHookCookie);
  else
    v15 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, IImmersiveShellHookNotification *))v14)(
            v13,
            c_hookMessages,
            3LL,
            v12);
  v4 = v15;
  if ( v15 < 0 )
  {
    v37 = 320;
    goto LABEL_38;
  }
  v4 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v4 < 0 )
  {
    v37 = 322;
    goto LABEL_38;
  }
  v4 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v4 < 0 )
  {
    v37 = 324;
    goto LABEL_38;
  }
  v16 = (IRudeWindowManagerEvents *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v17 = this->_inputHostManager.ptr_;
  p_ihmLayoutChangeCookie = &this->_ihmLayoutChangeCookie;
  RegisterForIHMChanges = v17->RegisterForIHMChanges;
  if ( (char *)RegisterForIHMChanges == (char *)CInputHostLayout::RegisterForIHMChanges )
    v20 = CInputHostLayout::RegisterForIHMChanges((CRudeWindowManager *)v17, v16, p_ihmLayoutChangeCookie);
  else
    v20 = RegisterForIHMChanges(v17, (IInputHostLayoutChanges *)v16, p_ihmLayoutChangeCookie);
  v4 = v20;
  if ( v20 < 0 )
  {
    v37 = 325;
    goto LABEL_38;
  }
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Cu,
    0x2Bu);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->_viewExperience, experience.hstr_);
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v37 = 328;
    goto LABEL_38;
  }
  v39.ptr_ = 0LL;
  v21 = this->_serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  HostExperiencePriorityManipulator = v21->QueryService(
                                        v21,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        (void **)&v39.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v38 = 331;
LABEL_54:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v38,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      HostExperiencePriorityManipulator);
    goto LABEL_34;
  }
  v23 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v23 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v23->Release(v23);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)v39.ptr_,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v38 = 332;
    goto LABEL_54;
  }
  Myptr = this->_menuStateModel._Myptr;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x41u,
    "CleanUpAndNotifyClients");
  v27 = Windows::Internal::ComTaskPool::QueueTask__lambda_fce8071c22a7440dcf996b6b0f671ab1___(
          v25,
          (Windows::Internal::TaskOptions)258,
          Myptr->_callbackCallingContext,
          v26);
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x150u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v27);
  v28 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v29 = v28;
  v40[0] = v28;
  if ( v28 )
  {
    v28->_cDevices = 0;
    v28->_hDevQuery = 0LL;
    v28->_pContext = (InputDialCommon::IInputDialPairedEventCallback *)((unsigned __int64)&this->InputDialCommon::IInputDialPairedEventCallback & -(__int64)(this != 0LL));
  }
  else
  {
    v29 = 0LL;
  }
  v30 = v29;
  v40[0] = v29;
  p_pairedObserver = &this->_pairedObserver;
  if ( p_pairedObserver != (std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *)v40 )
  {
    v30 = 0LL;
    v40[0] = 0LL;
    v32 = p_pairedObserver->_Myptr;
    if ( v29 != p_pairedObserver->_Myptr )
    {
      if ( v32 )
        operator delete(v32);
      p_pairedObserver->_Myptr = v29;
    }
  }
  if ( v30 )
    operator delete(v30);
  if ( !p_pairedObserver->_Myptr )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x153u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      -2147024882);
    goto LABEL_34;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(p_pairedObserver->_Myptr);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v38 = 341;
    goto LABEL_54;
  }
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v34, v33, v35);
  v4 = 0;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  return (unsigned int)v4;
}
