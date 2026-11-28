/*
 * XREFs of ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803B02F8
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803B047C (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x180059AD8 (PathCchAppend_0.c)
 */

HRESULT __fastcall _GetCommandLine(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  HRESULT result; // eax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x102 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = PathCchAppend_0(Buffer, 0x104uLL, L"rundll32.exe");
    if ( result >= 0 )
      return StringCchPrintfW(
               a2,
               260LL,
               L"\"%s\" %s %s",
               Buffer,
               L"-localserver",
               L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
  }
  return result;
}
