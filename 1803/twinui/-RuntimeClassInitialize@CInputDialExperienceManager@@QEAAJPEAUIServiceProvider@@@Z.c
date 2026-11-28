/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1801EAFC0
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801E4CD4 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801B558C (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801B7C5C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1801BC254 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x1801E77D0 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801EAD74 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x1801EC3B0 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1801EC424 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9297f29112edb67c11dbfa0f7c2e70e8___ @ 0x1801EFAD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_9297f29112edb67c11dbfa0f7c2e70e8___.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v8; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  InputDialCommon::InputDialDeviceObserver *v13; // rax
  InputDialCommon::InputDialDeviceObserver *v14; // rsi
  InputDialCommon::InputDialDeviceObserver *v15; // rbx
  InputDialCommon::InputDialDeviceObserver **v16; // rdi
  InputDialCommon::InputDialDeviceObserver *v17; // rax
  InputDialCommon::InputDialDeviceObserver *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  ExperienceManagerUtils *v24; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v27; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v28; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v29; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v25[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x128u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 46, (__int64)a2);
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v28,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CInputDialExperienceManager *)((char *)this + 128),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v29,
         v27);
  v29 = 0LL;
  v27 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           (char *)this + 328);
    if ( v4 < 0 )
    {
      v5 = 308LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 41) + 32LL))(
           *((_QWORD *)this + 41),
           -(__int64)(this != 0LL) & ((unsigned __int64)this + 40),
           (char *)this + 336);
    if ( v4 < 0 )
    {
      v5 = 310LL;
      goto LABEL_3;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (char *)this + 344);
    if ( v4 < 0 )
    {
      v5 = 319LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, char *))(**((_QWORD **)this + 43) + 24LL))(
           *((_QWORD *)this + 43),
           &unk_1804BA668,
           3LL,
           ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
           (char *)this + 352);
    if ( v4 < 0 )
    {
      v5 = 320LL;
      goto LABEL_3;
    }
    v4 = CInputDialExperienceManager::SetUpPreviewTimer(this);
    if ( v4 < 0 )
    {
      v5 = 322LL;
      goto LABEL_3;
    }
    v4 = CInputDialExperienceManager::EnsureInputHostManager(this);
    if ( v4 < 0 )
    {
      v5 = 324LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 51) + 24LL))(
           *((_QWORD *)this + 51),
           -(__int64)(this != 0LL) & ((unsigned __int64)this + 32),
           (char *)this + 424);
    if ( v4 < 0 )
    {
      v5 = 325LL;
      goto LABEL_3;
    }
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
      0x2Cu,
      0x2Bu);
    v4 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 128), v27);
    v27 = 0LL;
    if ( v4 < 0 )
    {
      v5 = 328LL;
      goto LABEL_3;
    }
    v24 = 0LL;
    v6 = *((_QWORD *)this + 46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v6 + 24LL))(
                                          v6,
                                          &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                          &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                          &v24);
    v4 = HostExperiencePriorityManipulator;
    if ( HostExperiencePriorityManipulator >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
      HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                            v24,
                                            (CInputDialExperienceManager *)((char *)this + 120),
                                            v9);
      v4 = HostExperiencePriorityManipulator;
      if ( HostExperiencePriorityManipulator >= 0 )
      {
        v10 = *((_QWORD *)this + 48);
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          0x41u,
          "CleanUpAndNotifyClients");
        v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_9297f29112edb67c11dbfa0f7c2e70e8___(
                v11,
                258LL,
                *(unsigned int *)(v10 + 1248));
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            336LL,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)(unsigned int)v12);
        v13 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
        v14 = v13;
        v25[0] = v13;
        if ( v13 )
        {
          *(_DWORD *)v13 = 0;
          *((_QWORD *)v13 + 1) = 0LL;
          *((_QWORD *)v13 + 2) = ((unsigned __int64)this + 96) & -(__int64)(this != 0LL);
        }
        else
        {
          v14 = 0LL;
        }
        v15 = v14;
        v25[0] = v14;
        v16 = (InputDialCommon::InputDialDeviceObserver **)((char *)this + 544);
        v17 = v14;
        if ( v16 != v25 )
        {
          v15 = 0LL;
          v25[0] = 0LL;
          v18 = *v16;
          v17 = 0LL;
          if ( v14 != *v16 )
          {
            if ( v18 )
              operator delete(v18);
            *v16 = v14;
            v17 = 0LL;
          }
        }
        if ( v17 )
          operator delete(v15);
        if ( !*v16 )
        {
          v4 = -2147024882;
          v19 = 2147942414LL;
          v8 = 339LL;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            (const char *)v19);
LABEL_43:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          return (unsigned int)v4;
        }
        HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*v16);
        v4 = HostExperiencePriorityManipulator;
        if ( HostExperiencePriorityManipulator >= 0 )
        {
          wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsageToService(v21, v20, v22);
          v4 = 0;
          goto LABEL_43;
        }
        v8 = 341LL;
      }
      else
      {
        v8 = 332LL;
      }
    }
    else
    {
      v8 = 331LL;
    }
    v19 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_41;
  }
  v5 = 304LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
