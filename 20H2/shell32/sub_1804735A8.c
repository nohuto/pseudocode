/*
 * XREFs of sub_1804735A8 @ 0x1804735A8
 * Callers:
 *     sub_1804726B0 @ 0x1804726B0 (sub_1804726B0.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804735A8(PCWSTR *a1, LPWSTR *a2)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = SHGetKnownFolderIDList_0(&stru_1806106B0, 0x9000u, 0LL, &ppidl);
  if ( v4 >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
    {
      v4 = PathCchAppend(pszPath, 0x104uLL, *a1);
      if ( v4 >= 0 )
      {
        if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
          v4 = sub_180036360();
        if ( v4 >= 0 )
          v4 = SHStrDupW(pszPath, a2);
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
