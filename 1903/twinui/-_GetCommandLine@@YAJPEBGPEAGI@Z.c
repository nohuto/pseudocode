/*
 * XREFs of ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x180416F58
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180417100 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x1800B0BAC (PathCchAppend_0.c)
 */

HRESULT __fastcall _GetCommandLine(const wchar_t *pszCommandLine, wchar_t *pszEvent, unsigned int a3)
{
  HRESULT result; // eax
  WCHAR szExe[264]; // [rsp+30h] [rbp-228h] BYREF

  *pszEvent = 0;
  if ( GetSystemDirectoryW(szExe, 0x104u) - 1 <= 0x102 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = PathCchAppend_0(szExe, 0x104uLL, L"rundll32.exe");
    if ( result >= 0 )
      return StringCchPrintfW(
               pszEvent,
               0x104uLL,
               (wchar_t *)L"\"%s\" %s %s",
               szExe,
               L"-localserver",
               L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
  }
  return result;
}
