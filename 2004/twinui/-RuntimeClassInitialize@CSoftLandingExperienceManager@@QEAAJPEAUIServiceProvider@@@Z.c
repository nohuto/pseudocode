/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180056D78
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180062550 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18003BD14 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004B2C0 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800569DC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING v4; // rbx
  int HostExperiencePriorityManipulator; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  NTSTATUS v7; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v8; // r8
  __int64 v9; // rcx
  __int64 v11; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v13; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v14; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v15; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v4 = v13;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        (HSTRING *)this + 13,
                                        (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        a2,
                                        v15,
                                        v4);
  v15 = 0LL;
  v13 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 246LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 48);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                                        a2,
                                        &IID_IImmersiveWindowMessageService,
                                        &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                                        (char *)this + 384);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 250LL;
    goto LABEL_16;
  }
  HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 48) + 24LL))(
                                        *((_QWORD *)this + 48),
                                        0LL,
                                        ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                                        (char *)this + 380);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 252LL;
    goto LABEL_16;
  }
  v7 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)this + 40,
         WNF_SHEL_LOGON_COMPLETE,
         0,
         CSoftLandingExperienceManager::ShellReadyCallback,
         this,
         0LL,
         0,
         1u);
  HostExperiencePriorityManipulator = v7 | 0x10000000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    v11 = 254LL;
    goto LABEL_16;
  }
  v9 = *((_QWORD *)this + 12);
  if ( v9 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 12,
                                        v8);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 256LL;
    goto LABEL_16;
  }
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                        (CSoftLandingExperienceManager *)((char *)this + 104),
                                        v13);
  v13 = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v11 = 258LL;
    goto LABEL_16;
  }
  return (unsigned int)HostExperiencePriorityManipulator;
}
