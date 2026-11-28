/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180263940
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800B6000 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801CB08C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180262B0C (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x180517194 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall _OnCompatibilityFiles(struct IUnknown *dwAttrb, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  const ITEMIDLIST *v5; // rbx
  __int64 v6; // r9
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  PathOfFolder = _GetPathOfFolder(dwAttrb, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, pszName);
    if ( PathOfFolder >= 0 )
    {
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        v5 = ppidl;
        GetWindowFromSite(dwAttrb, &phwnd);
        PathOfFolder = SHInvokeCommandOnPidl(phwnd, (DWORD)dwAttrb, v5, v6, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
