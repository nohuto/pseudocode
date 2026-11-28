/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x18027798C
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802772A8 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  int v2; // edi
  GUID **i; // rsi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+240h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
  {
    if ( !PathIsUNCServerShareW(pszPath) )
    {
      v2 = 0;
      for ( i = &off_1805D46C8;
            (int)SHGetFolderPathEx(*i, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, pszPath);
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
