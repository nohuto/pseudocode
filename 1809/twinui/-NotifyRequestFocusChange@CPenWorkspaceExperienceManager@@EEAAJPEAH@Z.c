/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x180200740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1801FF1D8 (-GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802112D8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(
        CPenWorkspaceExperienceManager *this,
        int *a2,
        unsigned int a3)
{
  int ViewWindow; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  struct Windows::Foundation::Collections::IPropertySet *v10; // [rsp+38h] [rbp-50h]
  HWND hWnd[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  HSTRING v13; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  hWnd[1] = (HWND)-2LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v12, (const WCHAR **)off_180492AD8, a3);
  hWnd[0] = 0LL;
  ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                 (CPenWorkspaceExperienceManager *)((char *)this - 64),
                 hWnd);
  v6 = ViewWindow;
  if ( ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd[0]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2DA,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v8);
    ViewWindow = ExperienceManagerUtils::RaiseReactivatedEvent(
                   *((ExperienceManagerUtils **)this + 10),
                   (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 46),
                   *((_QWORD *)this + 8),
                   *((HSTRING *)this + 9),
                   v13,
                   0LL,
                   0LL,
                   v10);
    v6 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v7 = 731LL;
  }
  else
  {
    v7 = 729LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)ViewWindow);
  return v6;
}
