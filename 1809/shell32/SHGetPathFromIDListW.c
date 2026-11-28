/*
 * XREFs of SHGetPathFromIDListW @ 0x18003A830
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18011F8E0 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180120204 (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18045060C (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180039CC0 (StringCopyWorkerW.c)
 *     SHGetPathFromIDListAlloc @ 0x18003C580 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL v2; // edi
  HRESULT v4; // esi
  size_t *v5; // r8
  size_t v7; // [rsp+20h] [rbp-28h]

  v2 = 0;
  *pszPath = 0;
  if ( pidl )
  {
    v4 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl);
    if ( v4 >= 0 )
      v4 = StringCopyWorkerW(pszPath, 0x104uLL, v5, 0LL, v7);
    return v4 >= 0;
  }
  return v2;
}
