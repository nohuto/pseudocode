/*
 * XREFs of SHObjectProperties @ 0x1801E6DD0
 * Callers:
 *     <none>
 * Callees:
 *     _ParsePrinterName @ 0x18001AE68 (_ParsePrinterName.c)
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x1801E6C2C (-_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z.c)
 *     ILCreateFromPathEx @ 0x18024D6C8 (ILCreateFromPathEx.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v6; // edx
  DWORD v7; // edx
  BOOL v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pv = 0LL;
  v6 = (shopObjectType & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 2 )
        return _ShowMountedVolumeProperties((unsigned __int16 *)pszObjectName, hwnd);
      return 0;
    }
    ILCreateFromPathEx(pszObjectName, 0LL);
  }
  else
  {
    ParsePrinterName((__int64)pszObjectName, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL);
  }
  if ( pv )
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
    pExecInfo.lpIDList = pv;
    *(_OWORD *)&pExecInfo.hIcon = 0LL;
    v9 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pv);
    return v9;
  }
  return 0;
}
