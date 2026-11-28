/*
 * XREFs of SHCloneSpecialIDList @ 0x1800AF620
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180058FC0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     Printers_RegisterWindowW @ 0x1801BC010 (Printers_RegisterWindowW.c)
 *     InvokeFolderPidl @ 0x1801F6DD8 (InvokeFolderPidl.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x180231C14 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180260924 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x180328E60 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804925D0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHCloneSpecialIDList(HWND hwnd, int csidl, BOOL fCreate)
{
  ITEMIDLIST *v4; // rbx
  int v5; // edx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = csidl | 0x8000;
  if ( !fCreate )
    v5 = csidl;
  if ( !SHGetSpecialFolderLocation(hwnd, v5, &ppidl) )
    return ppidl;
  return v4;
}
