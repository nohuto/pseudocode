/*
 * XREFs of SHFormatResMessageArgAllocVA @ 0x18041FFDC
 * Callers:
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180423E88 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall SHFormatResMessageArgAllocVA(
        HINSTANCE__ *hinst,
        unsigned int idFormat,
        wchar_t **ppszOut,
        va_list vaParamList)
{
  int Error; // ebx
  LPWSTR lpBuffer; // [rsp+20h] [rbp-58h]
  wchar_t *pszFormat; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = vaParamList;
  Error = TResourceStringAllocCopyEx<unsigned short *>(
            hinst,
            idFormat,
            (unsigned __int16)ppszOut,
            ResourceStringAllocCopyExLocalAlloc,
            lpBuffer,
            &pszFormat);
  if ( Error >= 0 )
  {
    if ( FormatMessageW(0x500u, pszFormat, 0, 0, (LPWSTR)ppszOut, 0, &Arguments) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree(pszFormat);
  }
  return (unsigned int)Error;
}
