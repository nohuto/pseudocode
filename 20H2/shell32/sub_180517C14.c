/*
 * XREFs of sub_180517C14 @ 0x180517C14
 * Callers:
 *     sub_1802646E0 @ 0x1802646E0 (sub_1802646E0.c)
 *     sub_180517B24 @ 0x180517B24 (sub_180517B24.c)
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180517C14(LPCWSTR pszPath, _WORD *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
      return (unsigned int)sub_180036360();
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
      return (unsigned int)sub_180055790(a2, 260LL, (__int64)Dst);
  }
  return (unsigned int)v4;
}
