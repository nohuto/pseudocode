/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x180222F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800582CC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x1802218C0 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
        CBaseTrayFlyoutExperienceManager *this,
        IServiceProvider *pServiceProvider,
        wchar_t *pszShellExperienceId,
        wchar_t *pszTestAumid)
{
  HRESULT v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rax
  wchar_t *strRef[2]; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = pszTestAumid;
  v5 = CBaseTrayFlyoutExperienceManager::Initialize(
         this,
         pServiceProvider,
         (wchar_t *)L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         pszShellExperienceId);
  if ( v5 < 0 )
  {
    v7 = 60;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const wchar_t **)strRef, v6);
  v5 = CSingleViewShellExperience::AddTestAumid(&this->_viewExperience, *(HSTRING__ **)(v8 + 24));
  if ( v5 < 0 )
  {
    v7 = 61;
    goto LABEL_5;
  }
  return (unsigned int)v5;
}
