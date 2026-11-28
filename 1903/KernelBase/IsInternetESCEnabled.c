/*
 * XREFs of IsInternetESCEnabled @ 0x180005C90
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __stdcall IsInternetESCEnabled()
{
  BOOL v0; // ebx
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-18h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !(unsigned int)RegOpenKeyExInternalW(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\ZoneMap",
                        (__int64)&hKey,
                        0LL) )
  {
    *(_DWORD *)Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IEharden", 0LL, 0LL, Data, &cbData) )
      LOBYTE(v0) = *(_DWORD *)Data == 1;
    RegCloseKey(hKey);
  }
  return v0;
}
