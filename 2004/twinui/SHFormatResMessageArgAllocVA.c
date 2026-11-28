/*
 * XREFs of SHFormatResMessageArgAllocVA @ 0x18000B794
 * Callers:
 *     SHFormatResMessageArgAlloc @ 0x18000B770 (SHFormatResMessageArgAlloc.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180012C50 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall SHFormatResMessageArgAllocVA(int a1, int a2, WCHAR *a3, va_list a4)
{
  int Error; // ebx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  Error = TResourceStringAllocCopyEx<unsigned short *>(
            a1,
            a2,
            (int)a3,
            (int)ResourceStringAllocCopyExLocalAlloc,
            lpBuffer,
            &lpSource);
  if ( Error >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)Error;
}
