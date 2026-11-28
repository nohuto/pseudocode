/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800B4BB0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180075220 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18007A264 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800B4D78 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x1800B56C0 (-LoadAndSetFileExplorerAppMode@@YA-AW4PreferredAppMode@@_N@Z.c)
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x1800B5890 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
