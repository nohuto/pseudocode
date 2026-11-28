/*
 * XREFs of SHGetPathFromIDListW @ 0x180055240
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180116288 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180116BC0 (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452980 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800544D0 (StringCopyWorkerW_0.c)
 *     SHGetPathFromIDListAlloc @ 0x180056CA0 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
      v4 = StringCopyWorkerW_0(pszPath, 0x104uLL, v5, 0LL, v7);
    return v4 >= 0;
  }
  return v2;
}
