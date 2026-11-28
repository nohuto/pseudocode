/*
 * XREFs of SHGetPathFromIDListW @ 0x18006A560
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     StringCopyWorkerW @ 0x18006D750 (StringCopyWorkerW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  BOOL result; // eax
  HRESULT v4; // edi
  size_t *v5; // r8
  size_t v6; // [rsp+20h] [rbp-28h]

  result = 0;
  *pszPath = 0;
  if ( pidl )
  {
    v4 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl);
    if ( v4 >= 0 )
      v4 = StringCopyWorkerW(pszPath, 0x104uLL, v5, 0LL, v6);
    return v4 >= 0;
  }
  return result;
}
