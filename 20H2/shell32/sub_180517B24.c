/*
 * XREFs of sub_180517B24 @ 0x180517B24
 * Callers:
 *     sub_180262030 @ 0x180262030 (sub_180262030.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180517A3C @ 0x180517A3C (sub_180517A3C.c)
 *     sub_180517C14 @ 0x180517C14 (sub_180517C14.c)
 */

__int64 __fastcall sub_180517B24(LPCWSTR pszPath)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPatha[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    memset(Buffer, 0, 0x208uLL);
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(Buffer, pszPath)
        && PathIsDirectoryW(pszPath)
        && (int)sub_180517C14(pszPath) >= 0
        && PathIsDirectoryW(pszPatha) )
      {
        return (unsigned int)sub_180517A3C(pszPatha) != 0;
      }
    }
  }
  return v1;
}
