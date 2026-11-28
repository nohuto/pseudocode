/*
 * XREFs of ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x180073D20
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x180073E94 (-Destroy@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180073EE0 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180073F18 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_OnDestroy(CDesktopBrowser *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  CDesktopWallpaper *v6; // rcx
  __int64 v7; // rcx

  CDesktopBrowser::_SaveViewState(this);
  RemovePropW(*((HWND *)this + 17), L"AllowConsentToStealFocus");
  RemovePropW(*((HWND *)this + 17), L"DesktopWindow");
  RemovePropW(*((HWND *)this + 17), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*((HWND *)this + 17));
  v2 = (HWND)*((_QWORD *)this + 30);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*((HWND *)this + 30));
  }
  v3 = *((_QWORD *)this + 54);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, &unk_1805CC970, 0LL, 1LL);
    SafeRelease<IUpdatableItemSet>((char *)this + 432, v4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), 0LL);
  if ( *((_DWORD *)this + 46) )
    RevokeDragDrop(*((HWND *)this + 17));
  SafeRelease<IItemCollection>((__int64 *)this + 22);
  v5 = *((_QWORD *)this + 19);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 80LL))(*((_QWORD *)this + 19));
    SafeRelease<IItemCollection>((__int64 *)this + 19);
  }
  v6 = (CDesktopWallpaper *)*((_QWORD *)this + 53);
  if ( v6 )
  {
    CDesktopWallpaper::RevokeClassObject(v6);
    CDesktopWallpaper::Destroy(*((CDesktopWallpaper **)this + 53));
  }
  v7 = *((_QWORD *)this + 82);
  *((_QWORD *)this + 82) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return 0LL;
}
