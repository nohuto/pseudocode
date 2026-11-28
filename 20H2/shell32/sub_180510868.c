/*
 * XREFs of sub_180510868 @ 0x180510868
 * Callers:
 *     sub_180510640 @ 0x180510640 (sub_180510640.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_180510868(SHELLEXECUTEINFOW *pExecInfo, HWND a2)
{
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  PWSTR v7; // rbx
  int v8; // eax
  DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW v11; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr1[2088]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v13[2088]; // [rsp+1100h] [rbp+1000h] BYREF

  v10[0] = 4168;
  v4 = -2147467259;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\SearchExtensions",
          L"InternetExtensionAction",
          0xFFFF,
          0LL,
          pszStr1,
          v10) )
  {
    v5 = lstrlenW(L"http://");
    if ( !StrCmpNICW(pszStr1, L"http://", v5) || (v6 = lstrlenW(L"https://"), !StrCmpNICW(pszStr1, L"https://", v6)) )
    {
      v7 = StrStrIW_0(pszStr1, L"%w");
      if ( v7 )
      {
        sub_180062464(v13, 2084LL, (__int64)pszStr1, v7 - pszStr1);
        sub_18007B840(v13, 2084LL, (__int64)pExecInfo);
        v8 = lstrlenW(L"%w");
        sub_18007B840(v13, 2084LL, (__int64)&v7[v8]);
        memset(&v11, 0, sizeof(v11));
        v11.cbSize = 112;
        v11.lpFile = v13;
        v11.hwnd = a2;
        v11.nShow = 1;
        return !ShellExecuteExW(&v11) ? 0x80004005 : 0;
      }
    }
  }
  return v4;
}
