/*
 * XREFs of ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140049700
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C77C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140006180 (_alloca_probe.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x14004958C (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 */

__int64 __fastcall SetupBasicEnvironment(PWSTR *a1)
{
  unsigned __int32 v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1058h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-1050h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-1048h] BYREF
  size_t Dst[258]; // [rsp+50h] [rbp-1038h] BYREF
  WCHAR Data[1032]; // [rsp+860h] [rbp-828h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hKey);
  if ( !v2 )
  {
    while ( 1 )
    {
      cbData[1] = v2;
      if ( v2 >= 6 )
        break;
      cbData[0] = 2050;
      if ( !RegQueryValueExW(hKey, (LPCWSTR)off_14008E570[2 * v2], 0LL, Type, (LPBYTE)Data, cbData)
        && ExpandEnvironmentStringsW(Data, (LPWSTR)Dst, 0x401u) - 1 <= 0x3FF )
      {
        if ( a1 )
          SetUserEnvironmentVariable(a1, (const WCHAR *)off_14008E570[2 * v2 + 1], Dst);
        SetEnvironmentVariableW((LPCWSTR)off_14008E570[2 * v2 + 1], (LPCWSTR)Dst);
      }
      ++v2;
    }
    v2 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
