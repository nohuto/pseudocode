/*
 * XREFs of sub_180474CE8 @ 0x180474CE8
 * Callers:
 *     sub_1804796D8 @ 0x1804796D8 (sub_1804796D8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180474CE8(PCWSTR *a1, LPWSTR *a2)
{
  HRESULT v4; // ebx
  ITEMIDLIST *v5; // rcx
  ITEMIDLIST *v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  char v9; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  ppidl = 0LL;
  v9 = 1;
  v4 = SHGetKnownFolderIDList_0(&stru_1806106B0, 0x9000u, 0LL, &ppidl);
  if ( v9 )
  {
    v5 = (ITEMIDLIST *)pidl;
    pidl = ppidl;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v4 >= 0 )
  {
    if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
    {
      v4 = PathCchAppend(pszPath, 0x104uLL, *a1);
      if ( v4 >= 0 )
      {
        v4 = PathCchAppend(pszPath, 0x104uLL, L"Tombstones");
        if ( v4 >= 0 )
        {
          if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
            v4 = sub_180036360();
          if ( v4 >= 0 )
            v4 = SHStrDupW(pszPath, a2);
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
  }
  v6 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v4;
}
