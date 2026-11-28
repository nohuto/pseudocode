/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180192BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800061F0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CShellExperienceManagerFactory *v2; // rdi
  int ExperienceManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  struct IInspectable *v8[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v10; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = (struct IInspectable *)-2LL;
  v8[0] = 0LL;
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)v8);
  v2 = (CShellExperienceManagerFactory *)((char *)this + 72);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v10, v8);
  v4 = ExperienceManager;
  v10 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v5 = 199LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)ExperienceManager);
    goto LABEL_11;
  }
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)v8);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v10, v8);
  v4 = ExperienceManager;
  v10 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v5 = 200LL;
    goto LABEL_7;
  }
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PeopleTest",
    0x2Cu,
    0x2Bu);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)v8);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v2, v10, v8);
  v4 = ExperienceManager;
  v10 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v5 = 201LL;
    goto LABEL_7;
  }
  v10 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)v8);
  v6 = CShellExperienceManagerFactory::GetExperienceManager(v2, v10, v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      207LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v6);
  v10 = 0LL;
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)v8);
  return v4;
}
