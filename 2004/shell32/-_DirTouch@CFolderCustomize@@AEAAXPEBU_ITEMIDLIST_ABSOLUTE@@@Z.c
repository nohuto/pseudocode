/*
 * XREFs of ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180276A04
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1802764EC (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CFolderCustomize::_DirTouch(CFolderCustomize *this, const ITEMIDLIST *a2)
{
  HANDLE FileW; // rax
  void *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    FileW = CreateFileW(pszPath, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    v4 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(v4);
    }
    SHChangeNotify(0x2000, 5u, pszPath, 0LL);
  }
}
