/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800894C8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18003ACC0 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18003B2B0 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180089690 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18008A69C (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x18008A938 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  CDesktopBrowser *v3; // rcx
  int DesktopView; // edi
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-28h] BYREF

  DesktopView = ZOrderManager_Create((struct IZOrderManager **)this + 84);
  if ( DesktopView >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 81) + 32LL))(
      *((_QWORD *)this + 81),
      (char *)this + 224);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 81) + 40LL))(
      *((_QWORD *)this + 81),
      *((_QWORD *)this + 17));
    LoadAndSetFileExplorerAppMode();
    DesktopView = CDesktopBrowser::_CreateDesktopView(this);
    if ( DesktopView >= 0 )
      SendMessageW(*((HWND *)this + 17), 0x128u, 0x10001uLL, 0LL);
    SHGetThreadRef((IUnknown **)this + 27);
    SetPropW(*((HWND *)this + 17), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 17), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 17), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), this);
  }
  Listview = (HWND)CDesktopBrowser::_GetListview(v3, *((HWND *)this + 18));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 17), 0) )
    SetTimer(*((HWND *)this + 17), 4uLL, 0x1388u, 0LL);
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)this);
  return (unsigned int)DesktopView;
}
