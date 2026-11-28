/*
 * XREFs of ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x1800B36F8
 * Callers:
 *     ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x1800B3690 (-Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall _LoadVersionInfo(LPCWSTR lpwstrFilename, DWORD dwFlags, void **a3)
{
  DWORD FileVersionInfoSize; // eax
  SIZE_T v7; // rsi
  HLOCAL lpData; // rax
  signed int Error; // ebx
  DWORD dwHandle; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, lpwstrFilename, &dwHandle);
  v7 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    lpData = LocalAlloc(0x40u, v7);
    *a3 = lpData;
    Error = lpData == 0LL ? 0x8007000E : 0;
    if ( lpData )
    {
      if ( GetFileVersionInfoExW(dwFlags, lpwstrFilename, dwHandle, v7, lpData) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Error;
}
