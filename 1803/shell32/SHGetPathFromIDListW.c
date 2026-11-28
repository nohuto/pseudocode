/*
 * XREFs of SHGetPathFromIDListW @ 0x1800370E0
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1800EAF3C (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x1800EB728 (-GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803E2BFC (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     SHGetPathFromIDListAlloc @ 0x180033610 (SHGetPathFromIDListAlloc.c)
 *     StringCopyWorkerW @ 0x180037D20 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL result; // eax
  int v4; // eax
  size_t *v5; // r8
  wchar_t *v6; // rbx
  HRESULT v7; // edi
  BOOL v8; // edi
  size_t v9; // [rsp+20h] [rbp-28h]
  STRSAFE_PCNZWCH pszSrc; // [rsp+30h] [rbp-18h] BYREF

  result = 0;
  *pszPath = 0;
  if ( pidl )
  {
    pszSrc = 0LL;
    v4 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl, (LPWSTR *)&pszSrc, 2);
    v6 = (wchar_t *)pszSrc;
    v7 = v4;
    if ( v4 >= 0 )
      v7 = StringCopyWorkerW(pszPath, 0x104uLL, v5, pszSrc, v9);
    v8 = v7 >= 0;
    if ( v6 )
      CoTaskMemFree(v6);
    return v8;
  }
  return result;
}
