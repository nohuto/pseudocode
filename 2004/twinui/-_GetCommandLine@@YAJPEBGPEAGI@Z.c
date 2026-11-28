/*
 * XREFs of ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x1803E272C
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803E28D4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x1800B8E5C (PathCchAppend_0.c)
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
               0x104uLL,
               (size_t *)L"\"%s\" %s %s",
               Buffer,
               L"-localserver",
               L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
  }
  return result;
}
