/*
 * XREFs of SHObjectProperties @ 0x180209EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CA54 @ 0x18001CA54 (sub_18001CA54.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180209D4C @ 0x180209D4C (sub_180209D4C.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v6; // edx
  DWORD v7; // edx
  BOOL v9; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pv[0] = 0LL;
  v6 = (shopObjectType & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 2 )
        return sub_180209D4C((__int64)pszObjectName, (__int64)hwnd);
      return 0;
    }
    sub_1802746C8(pszObjectName, 0LL);
  }
  else
  {
    sub_18001CA54((__int64)pszObjectName, pv, 0LL);
  }
  if ( pv[0] )
  {
    pExecInfo.lpFile = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.hInstApp = 0LL;
    memset(&pExecInfo.lpClass, 0, 20);
    pExecInfo.lpVerb = L"properties";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 12;
    pExecInfo.hwnd = hwnd;
    pExecInfo.lpParameters = pszPropertyPage;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = pv[0];
    *(_OWORD *)&pExecInfo.hIcon = 0LL;
    v9 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pv[0]);
    return v9;
  }
  return 0;
}
