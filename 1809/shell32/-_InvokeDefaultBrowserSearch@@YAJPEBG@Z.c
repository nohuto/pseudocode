/*
 * XREFs of ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x1804E7120
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall _InvokeDefaultBrowserSearch(const unsigned __int16 *a1)
{
  HRESULT StringW; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOut[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v7[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  pcchOut[0] = 260;
  StringW = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
  if ( StringW >= 0 )
  {
    StringCchPrintfW(v7, 260LL, L"\"? %s\"", a1);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = pszOut;
    pExecInfo.nShow = 1;
    pExecInfo.lpParameters = v7;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)StringW;
}
