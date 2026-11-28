/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1802326F0
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802311D0 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180232990 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1802323B0 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z @ 0x180232A48 (-_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellFeedbackService::_AddClassicAppEntry(
        CShellFeedbackService *this,
        HWND hwndClassic,
        IObjectCollection *pCollection)
{
  unsigned int v5; // r8d
  int FeedbackContextFromExePath; // ebx
  signed int LastError; // eax
  CShellFeedbackService *v8; // rcx
  Microsoft::WRL::ComPtr<IFeedbackHubApp> app; // [rsp+20h] [rbp-238h] BYREF
  __int64 v11; // [rsp+28h] [rbp-230h]
  wchar_t pszExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  v11 = -2LL;
  memset_0(pszExeName, 0, 0x208uLL);
  pszExeName[0] = 0;
  if ( GetWindowThreadProcessId(hwndClassic, (LPDWORD)&app) )
  {
    FeedbackContextFromExePath = SHExePathFromPid((DWORD)app.ptr_, pszExeName, v5);
  }
  else
  {
    LastError = GetLastError();
    FeedbackContextFromExePath = LastError;
    if ( LastError > 0 )
      FeedbackContextFromExePath = (unsigned __int16)LastError | 0x80070000;
  }
  if ( FeedbackContextFromExePath >= 0 )
  {
    app.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&app);
    FeedbackContextFromExePath = CShellFeedbackService::_GetFeedbackContextFromExePath(v8, pszExeName, &app.ptr_);
    if ( FeedbackContextFromExePath >= 0 )
      FeedbackContextFromExePath = pCollection->AddObject(pCollection, app.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&app);
  }
  return (unsigned int)FeedbackContextFromExePath;
}
