/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800499A8
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180047F4C (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18004A20C (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18004F190 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x180050E74 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r15
  int v5; // edi
  NTSTATUS v6; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v7; // r8
  __int64 v8; // rcx
  int HostExperiencePriorityManipulator; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  HSTRING v14; // [rsp+68h] [rbp+7h]
  HSTRING_HEADER v15; // [rsp+70h] [rbp+Fh] BYREF
  HSTRING v16; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = (CSoftLandingExperienceManager *)((char *)this + 104);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)this + 13,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v16,
         v14);
  v16 = 0LL;
  v14 = 0LL;
  if ( v5 < 0 )
  {
    v11 = 246LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 46);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (char *)this + 368);
    if ( v5 < 0 )
    {
      v11 = 250LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 46) + 24LL))(
             *((_QWORD *)this + 46),
             0LL,
             ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
             (char *)this + 364);
      if ( v5 < 0 )
      {
        v11 = 252LL;
      }
      else
      {
        v6 = RtlSubscribeWnfStateChangeNotification(
               (PVOID *)this + 38,
               WNF_SHEL_LOGON_COMPLETE,
               0,
               CSoftLandingExperienceManager::ShellReadyCallback,
               this,
               0LL,
               0,
               1u);
        v5 = v6 | 0x10000000;
        if ( v6 >= 0 )
        {
          v8 = *((_QWORD *)this + 12);
          if ( v8 )
          {
            *((_QWORD *)this + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                                (ExperienceManagerUtils *)a2,
                                                (struct IServiceProvider *)this + 12,
                                                v7);
          if ( HostExperiencePriorityManipulator < 0 )
          {
            v12 = 256LL;
          }
          else
          {
            v14 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
              0x28u,
              0x27u);
            HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(v4, v14);
            v14 = 0LL;
            if ( HostExperiencePriorityManipulator >= 0 )
              return (unsigned int)HostExperiencePriorityManipulator;
            v12 = 258LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            (const char *)(unsigned int)HostExperiencePriorityManipulator);
          return (unsigned int)HostExperiencePriorityManipulator;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CB,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        v11 = 254LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
