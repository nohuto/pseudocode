/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180416B28
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18009E098 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180417918 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x18043DE78 (-Destroy@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18043ED5C (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  CDesktopWallpaper *v5; // rcx
  __int64 v6; // rcx

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 17), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 17), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 17), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 17));
  v2 = (HWND)*((_QWORD *)this + 31);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*((HWND *)this + 31));
  }
  v3 = *((_QWORD *)this + 55);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, &unk_180554E20, 0LL, 1LL);
    SafeRelease<IShellFolder3>((__int64 *)this + 55);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), 0LL);
  if ( *((_DWORD *)this + 46) )
    RevokeDragDrop(*((HWND *)this + 17));
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  v4 = *((_QWORD *)this + 19);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 80LL))(*((_QWORD *)this + 19));
    SafeRelease<IShellView>((CDefView **)this + 19);
  }
  v5 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v5 )
  {
    CDesktopWallpaper::RevokeClassObject(v5);
    CDesktopWallpaper::Destroy(*((CDesktopWallpaper **)this + 54));
  }
  v6 = *((_QWORD *)this + 83);
  *((_QWORD *)this + 83) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
