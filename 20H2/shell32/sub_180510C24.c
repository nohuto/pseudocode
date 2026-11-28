/*
 * XREFs of sub_180510C24 @ 0x180510C24
 * Callers:
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180510C24(IUnknown *a1)
{
  unsigned int v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
      v1 = (unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) != 0 ? 19 : 16;
    CoTaskMemFree(ppidl);
  }
  return v1;
}
