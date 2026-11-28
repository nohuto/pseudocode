/*
 * XREFs of ?_NoDriveAutorunTweak@@YAXXZ @ 0x1801E334C
 * Callers:
 *     DllInstall @ 0x1801E36F0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void _NoDriveAutorunTweak(void)
{
  LSTATUS v0; // eax
  int v1; // ecx
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+5Ch] [rbp-14h] BYREF
  DWORD v5; // [rsp+60h] [rbp-10h] BYREF

  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
          0,
          0LL,
          0,
          0x2001Bu,
          0LL,
          &hKey,
          &v5) )
  {
    cbData = 4;
    v0 = RegQueryValueExW(hKey, L"NoDriveTypeAutoRun", 0LL, 0LL, Data, &cbData);
    v1 = *(_DWORD *)Data;
    if ( v0 )
      v1 = 0;
    *(_DWORD *)Data = v1;
    if ( v1 == 149 || !v1 )
    {
      *(_DWORD *)Data = 145;
      RegSetValueExW(hKey, L"NoDriveTypeAutoRun", 0, 4u, Data, 4u);
    }
    RegCloseKey(hKey);
  }
}
