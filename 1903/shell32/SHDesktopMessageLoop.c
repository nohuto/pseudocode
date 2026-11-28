/*
 * XREFs of SHDesktopMessageLoop @ 0x1800B3EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800B3C9C (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800B3D10 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     UninitializeSyncStatusCache @ 0x1800B3E68 (UninitializeSyncStatusCache.c)
 *     SHChangeNotifyRegisterThread @ 0x1800B3F60 (SHChangeNotifyRegisterThread.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800B44F0 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     IconCacheSave @ 0x1800BABD8 (IconCacheSave.c)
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
