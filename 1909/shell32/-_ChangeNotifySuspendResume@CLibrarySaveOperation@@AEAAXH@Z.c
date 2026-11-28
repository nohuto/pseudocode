/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804D5610
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804D5418 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SHChangeNotifySuspendResume @ 0x180259020 (SHChangeNotifySuspendResume.c)
 */

void __fastcall CLibrarySaveOperation::_ChangeNotifySuspendResume(IUnknown **this, int a2)
{
  LPITEMIDLIST v4; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(this[5], &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
    if ( SHGetIDListFromObject(this[4], &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, (const struct _ITEMIDLIST_ABSOLUTE *)v4, 1);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
