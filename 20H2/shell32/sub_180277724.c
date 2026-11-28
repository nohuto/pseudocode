/*
 * XREFs of sub_180277724 @ 0x180277724
 * Callers:
 *     sub_18027720C @ 0x18027720C (sub_18027720C.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180277724(__int64 a1, const ITEMIDLIST *a2)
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
