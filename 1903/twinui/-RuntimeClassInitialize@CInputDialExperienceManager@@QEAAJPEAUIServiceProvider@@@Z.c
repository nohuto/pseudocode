/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180028E84 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800139B8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x18004279C (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___ @ 0x180045B84 (Windows--Internal--ComTaskPool--QueueTask__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x1800481B8 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180049E90 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800582CC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18005B288 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // ebx
  IServiceProvider *ptr; // rbx
  int HostExperiencePriorityManipulator; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v7; // rcx
  InputDialMenuStateModel *Myptr; // rbx
  Windows::Internal::TaskApartment v9; // ecx
  InputDialMenuStateModel::CleanUpAndNotifyClients::__l2::<lambda_d7de1d5d1a46bef9b3f64e8c21f793d3> *v10; // r9
  HRESULT v11; // eax
  InputDialCommon::InputDialDeviceObserver *v12; // rax
  InputDialCommon::InputDialDeviceObserver *v13; // rsi
  InputDialCommon::InputDialDeviceObserver *v14; // rbx
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *p_pairedObserver; // rdi
  InputDialCommon::InputDialDeviceObserver *v16; // rax
  InputDialCommon::InputDialDeviceObserver *v17; // rcx
  wil::ReportingKind v18; // edx
  bool v19; // cl
  unsigned __int64 v20; // r8
  unsigned int v22; // edx
  unsigned int v23; // edx
  HRESULT v24; // r9d
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v25; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+70h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v26[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->_serviceProvider, pServiceProvider);
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v28.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v28,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         v28.hstr_,
         experience.hstr_);
  v28.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v22 = 304;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sessionIdleDetector);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (void **)&this->_sessionIdleDetector);
  if ( v4 < 0 )
  {
    v22 = 308;
    goto LABEL_32;
  }
  v4 = this->_sessionIdleDetector.ptr_->Register(
         this->_sessionIdleDetector.ptr_,
         (IImmersiveSessionIdleNotification *)(-(__int64)(this != 0LL) & (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>),
         &this->_sessionIdleDetectorCookie);
  if ( v4 < 0 )
  {
    v22 = 310;
    goto LABEL_32;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_shellHookService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&this->_shellHookService);
  if ( v4 < 0 )
  {
    v22 = 319;
    goto LABEL_32;
  }
  v4 = this->_shellHookService.ptr_->Register(
         this->_shellHookService.ptr_,
         c_hookMessages,
         3u,
         (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & -(__int64)(this != 0LL)),
         &this->_shellHookCookie);
  if ( v4 < 0 )
  {
    v22 = 320;
    goto LABEL_32;
  }
  v4 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v4 < 0 )
  {
    v22 = 322;
    goto LABEL_32;
  }
  v4 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v4 < 0 )
  {
    v22 = 324;
    goto LABEL_32;
  }
  v4 = this->_inputHostManager.ptr_->RegisterForIHMChanges(
         this->_inputHostManager.ptr_,
         (IInputHostLayoutChanges *)(-(__int64)(this != 0LL) & (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>),
         &this->_ihmLayoutChangeCookie);
  if ( v4 < 0 )
  {
    v22 = 325;
    goto LABEL_32;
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
    v22 = 328;
    goto LABEL_32;
  }
  v25.ptr_ = 0LL;
  ptr = this->_serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  HostExperiencePriorityManipulator = ptr->QueryService(
                                        ptr,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        (void **)&v25.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 331;
LABEL_45:
    v24 = HostExperiencePriorityManipulator;
    goto LABEL_46;
  }
  v7 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v7 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v7->Release(v7);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)v25.ptr_,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 332;
    goto LABEL_45;
  }
  Myptr = this->_menuStateModel._Myptr;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x41u,
    "CleanUpAndNotifyClients");
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___(
          v9,
          0x102u,
          Myptr->_callbackCallingContext,
          v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x150u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v11);
  v12 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v13 = v12;
  v26[0] = v12;
  if ( v12 )
  {
    v12->_cDevices = 0;
    v12->_hDevQuery = 0LL;
    v12->_pContext = (InputDialCommon::IInputDialPairedEventCallback *)((unsigned __int64)&this->InputDialCommon::IInputDialPairedEventCallback & -(__int64)(this != 0LL));
  }
  else
  {
    v13 = 0LL;
  }
  v14 = v13;
  v26[0] = v13;
  p_pairedObserver = &this->_pairedObserver;
  v16 = v13;
  if ( p_pairedObserver != (std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *)v26 )
  {
    v14 = 0LL;
    v26[0] = 0LL;
    v17 = p_pairedObserver->_Myptr;
    v16 = 0LL;
    if ( v13 != p_pairedObserver->_Myptr )
    {
      if ( v17 )
        operator delete(v17);
      p_pairedObserver->_Myptr = v13;
      v16 = 0LL;
    }
  }
  if ( v16 )
    operator delete(v14);
  if ( !p_pairedObserver->_Myptr )
  {
    v4 = -2147024882;
    v24 = -2147024882;
    v23 = 339;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v24);
    goto LABEL_28;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(p_pairedObserver->_Myptr);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 341;
    goto LABEL_45;
  }
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v19, v18, v20);
  v4 = 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v4;
}
