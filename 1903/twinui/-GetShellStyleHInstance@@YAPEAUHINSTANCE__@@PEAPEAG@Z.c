/*
 * XREFs of ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180413570
 * Callers:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x180412BC0 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     LoadLibraryExW_0 @ 0x1800AEC89 (LoadLibraryExW_0.c)
 *     ExpandEnvironmentStringsW_0 @ 0x1800B06EC (ExpandEnvironmentStringsW_0.c)
 */

HMODULE __fastcall GetShellStyleHInstance(wchar_t **ppszThemePath)
{
  HMODULE Library; // rbx
  WCHAR szDir[264]; // [rsp+30h] [rbp-2F8h] BYREF
  WCHAR szColor[104]; // [rsp+240h] [rbp-E8h] BYREF

  Library = 0LL;
  if ( GetCurrentThemeName(szDir, 260, szColor, 100, 0LL, 0) < 0
    || (PathRemoveFileSpecW(szDir),
        PathAppendW(szDir, L"Shell"),
        PathAppendW(szDir, szColor),
        PathAppendW(szDir, L"ShellStyle.dll"),
        (Library = LoadLibraryExW_0(szDir, 0LL, 2u)) == 0LL) )
  {
    if ( ExpandEnvironmentStringsW_0(L"%SystemRoot%\\System32\\ShellStyle.dll", szDir, 0x104u) )
      return LoadLibraryExW_0(szDir, 0LL, 2u);
  }
  return Library;
}
