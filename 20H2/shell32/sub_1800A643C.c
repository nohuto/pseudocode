/*
 * XREFs of sub_1800A643C @ 0x1800A643C
 * Callers:
 *     sub_1800A6390 @ 0x1800A6390 (sub_1800A6390.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A643C(LPCWSTR lpwstrFilename, DWORD dwFlags, HLOCAL *a3)
{
  DWORD FileVersionInfoSize; // eax
  SIZE_T v7; // rsi
  HLOCAL lpData; // rax
  signed int v9; // ebx
  DWORD dwHandle; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, lpwstrFilename, &dwHandle);
  v7 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (v9 = sub_180036360(), v9 >= 0) )
  {
    lpData = LocalAlloc(0x40u, v7);
    *a3 = lpData;
    if ( lpData )
    {
      if ( GetFileVersionInfoExW(dwFlags, lpwstrFilename, dwHandle, v7, lpData) )
      {
        return 0;
      }
      else
      {
        v9 = sub_180036360();
        if ( v9 < 0 )
        {
          LocalFree(*a3);
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
