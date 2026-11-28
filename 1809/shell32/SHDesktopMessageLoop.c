/*
 * XREFs of SHDesktopMessageLoop @ 0x180099750
 * Callers:
 *     <none>
 * Callees:
 *     IconCacheSave @ 0x180026BF4 (IconCacheSave.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180097A3C (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x180097AB0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     UninitializeSyncStatusCache @ 0x180097C08 (UninitializeSyncStatusCache.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180097C60 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x1800997F0 (SHChangeNotifyRegisterThread.c)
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
