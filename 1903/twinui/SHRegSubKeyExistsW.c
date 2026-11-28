/*
 * XREFs of SHRegSubKeyExistsW @ 0x180423E38
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180433E20 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180437538 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1804378BC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY hkey, const wchar_t *pwszSubKey)
{
  unsigned int v2; // ebx
  HKEY__ *hkSubKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(hkey, pwszSubKey, 0, 1u, &hkSubKey) )
  {
    RegCloseKey(hkSubKey);
    return 1;
  }
  return v2;
}
