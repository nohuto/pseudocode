/*
 * XREFs of sub_1802786AC @ 0x1802786AC
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802786AC(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  KNOWNFOLDERID **i; // rsi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+240h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2) )
  {
    if ( !PathIsUNCServerShareW(pszPath) )
    {
      v2 = 0;
      for ( i = &off_1805D4748;
            (int)SHGetFolderPathEx_0(*i, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, pszPath);
            ++i )
      {
        if ( ++v2 )
          return v1;
      }
    }
    return 0;
  }
  return v1;
}
