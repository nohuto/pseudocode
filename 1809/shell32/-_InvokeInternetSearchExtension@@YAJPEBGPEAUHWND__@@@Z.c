/*
 * XREFs of ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x1804E7220
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

__int64 __fastcall _InvokeInternetSearchExtension(char *a1, HWND a2)
{
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  PWSTR v7; // rbx
  int v8; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[2088]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v13[2088]; // [rsp+1100h] [rbp+1000h] BYREF

  pcbData[0] = 4168;
  v4 = -2147467259;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\SearchExtensions",
          L"InternetExtensionAction",
          0xFFFF,
          0LL,
          pszStr1,
          pcbData) )
  {
    v5 = lstrlenW(L"http://");
    if ( !StrCmpNICW(pszStr1, L"http://", v5) || (v6 = lstrlenW(L"https://"), !StrCmpNICW(pszStr1, L"https://", v6)) )
    {
      v7 = StrStrIW(pszStr1, L"%w");
      if ( v7 )
      {
        StringCchCopyNW((char *)v13, 2084LL, (char *)pszStr1, v7 - pszStr1);
        StringCchCatW(v13, 2084LL, a1);
        v8 = lstrlenW(L"%w");
        StringCchCatW(v13, 2084LL, (char *)&v7[v8]);
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        pExecInfo.lpFile = v13;
        pExecInfo.hwnd = a2;
        pExecInfo.nShow = 1;
        return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      }
    }
  }
  return v4;
}
