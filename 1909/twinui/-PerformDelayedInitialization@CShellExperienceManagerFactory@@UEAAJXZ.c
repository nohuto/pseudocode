/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x18005B920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002F700 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005BB00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CShellExperienceManagerFactory *v2; // rdi
  int ExperienceManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v11; // rdx
  struct IInspectable *v12[2]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v14; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER v15; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12[1] = (struct IInspectable *)-2LL;
  v12[0] = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  v2 = (CShellExperienceManagerFactory *)((char *)this + 72);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v14, v12);
  v4 = ExperienceManager;
  v14 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v11 = 211LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager);
    goto LABEL_10;
  }
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v14, v12);
  v4 = ExperienceManager;
  v14 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v11 = 212LL;
    goto LABEL_13;
  }
  wil::Feature<__WilFeatureTraits_Feature_DesktopScreenClipping>::ReportUsageToService(v6, v5);
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.ScreenClipping",
    0x30u,
    0x2Fu);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  v7 = CShellExperienceManagerFactory::GetExperienceManager(v2, v14, v12);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v7);
  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  v8 = CShellExperienceManagerFactory::GetExperienceManager(v2, v16, v12);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v8);
  v16 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Insights",
    0x2Au,
    0x29u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  v9 = CShellExperienceManagerFactory::GetExperienceManager(v2, v14, v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v9);
  v14 = 0LL;
  v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  return v4;
}
