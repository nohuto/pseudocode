/*
 * XREFs of ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x18021A560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18001B470 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z @ 0x180219020 (--$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x18021C3A4 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802245B4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::FocusHotkeyInvoked(CSoftLandingExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  struct Windows::Foundation::Collections::IPropertySet *v7; // [rsp+38h] [rbp-50h]
  int v8; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+48h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-38h] BYREF
  HSTRING v11; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = -2LL;
  if ( *((_DWORD *)this + 62) > 1u )
    return 0LL;
  v8 = *((_DWORD *)this + 91);
  SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>((__int64)&v8);
  v2 = *((_DWORD *)this + 91);
  if ( !v2 )
    goto LABEL_6;
  v3 = v2 - 1;
  if ( !v3 )
  {
    *((_DWORD *)this + 90) = 0;
    *((_DWORD *)this + 91) = 2;
    CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)((char *)this - 48));
    return 0LL;
  }
  if ( v3 == 1 )
  {
    *((_DWORD *)this + 90) = 0;
LABEL_6:
    *((_DWORD *)this + 91) = 1;
    v4 = CSingleViewShellExperience::NavigateView((__int64)this + 56, 5u);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FocusHotkeyInvoked", 0x13u, 0x12u);
    v5 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 10),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 46),
           *((_QWORD *)this + 8),
           *((HSTRING *)this + 9),
           v11,
           0LL,
           0LL,
           v7);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  return 0LL;
}
