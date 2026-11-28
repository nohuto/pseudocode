/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18006B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003BA00 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006B568 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CShellExperienceManagerFactory *v2; // rdi
  int ExperienceManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v10; // rdx
  struct IInspectable *v11[2]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v13; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER v14; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v15; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v11[1] = (struct IInspectable *)-2LL;
  v11[0] = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11);
  v2 = (CShellExperienceManagerFactory *)((char *)this + 72);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v13, v11);
  v4 = ExperienceManager;
  v13 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v10 = 204LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager);
    goto LABEL_8;
  }
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v13, v11);
  v4 = ExperienceManager;
  v13 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v10 = 205LL;
    goto LABEL_11;
  }
  wil::Feature<__WilFeatureTraits_Feature_DesktopScreenClipping>::ReportUsageToService(v6, v5);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.ScreenClipping",
    0x30u,
    0x2Fu);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11);
  v7 = CShellExperienceManagerFactory::GetExperienceManager(v2, v13, v11);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v7);
  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11);
  v8 = CShellExperienceManagerFactory::GetExperienceManager(v2, v15, v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v8);
  v15 = 0LL;
  v4 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v11);
  return v4;
}
