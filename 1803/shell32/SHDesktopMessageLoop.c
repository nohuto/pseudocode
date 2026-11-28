/*
 * XREFs of SHDesktopMessageLoop @ 0x180417F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180077A70 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x18009FB00 (SHChangeNotifyRegisterThread.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18014CF7C (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     IconCacheSave @ 0x1801F8EC4 (IconCacheSave.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180414B28 (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x1804C3B78 (UninitializeSyncStatusCache.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 33);
    FriendlySetForegroundWindow(*((HWND *)this + 17));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop((HWND *)this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 17);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
