/*
 * XREFs of IsInternetESCEnabled @ 0x180004140
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002EA10 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002ECC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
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
