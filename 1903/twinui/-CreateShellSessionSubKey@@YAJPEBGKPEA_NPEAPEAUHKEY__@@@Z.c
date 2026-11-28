/*
 * XREFs of ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800532E0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180053244 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800533E0 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CreateShellSessionSubKey(
        const wchar_t *pszSubKeyName,
        REGSAM regsamDesired,
        bool *pfCreated,
        HKEY__ **phkeySessionSubkey)
{
  signed int v8; // ebx
  LSTATUS v9; // eax
  HKEY__ *hkeySession; // [rsp+50h] [rbp-28h] BYREF
  unsigned int dwDisposition; // [rsp+90h] [rbp+18h] BYREF
  HKEY__ *hkey; // [rsp+98h] [rbp+20h] BYREF

  if ( pfCreated )
    *pfCreated = 0;
  if ( phkeySessionSubkey )
    *phkeySessionSubkey = 0LL;
  v8 = CreateShellSessionKey((unsigned int)pszSubKeyName, &hkeySession);
  if ( v8 >= 0 )
  {
    v9 = RegCreateKeyExW(hkeySession, pszSubKeyName, 0, 0LL, 1u, regsamDesired, 0LL, &hkey, &dwDisposition);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      if ( phkeySessionSubkey )
        *phkeySessionSubkey = hkey;
      else
        RegCloseKey(hkey);
      if ( pfCreated )
        *pfCreated = dwDisposition == 1;
    }
    RegCloseKey(hkeySession);
  }
  return (unsigned int)v8;
}
