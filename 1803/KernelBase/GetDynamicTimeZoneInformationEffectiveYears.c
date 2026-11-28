/*
 * XREFs of GetDynamicTimeZoneInformationEffectiveYears @ 0x1800213D0
 * Callers:
 *     <none>
 * Callees:
 *     GetFirstAndLastEntryValues @ 0x1800217D0 (GetFirstAndLastEntryValues.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

DWORD __cdecl GetDynamicTimeZoneInformationEffectiveYears(
        const PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation,
        LPDWORD FirstYear,
        LPDWORD LastYear)
{
  DWORD FirstAndLastEntryValues; // ebx
  HKEY v6[2]; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF
  HKEY v8; // [rsp+78h] [rbp+38h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  v6[0] = 0LL;
  v8 = 0LL;
  hKey = 0LL;
  FirstAndLastEntryValues = RegOpenKeyExInternalW(
                              HKEY_LOCAL_MACHINE,
                              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
                              (__int64)v6,
                              0LL);
  if ( !FirstAndLastEntryValues )
  {
    FirstAndLastEntryValues = RegOpenKeyExInternalW(v6[0], lpTimeZoneInformation->TimeZoneKeyName, (__int64)&v8, 0LL);
    if ( !FirstAndLastEntryValues )
    {
      FirstAndLastEntryValues = RegOpenKeyExInternalW(v8, L"Dynamic DST", (__int64)&hKey, 0LL);
      if ( !FirstAndLastEntryValues )
        FirstAndLastEntryValues = GetFirstAndLastEntryValues(hKey);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v8 )
    RegCloseKey(v8);
  if ( v6[0] )
    RegCloseKey(v6[0]);
  return FirstAndLastEntryValues;
}
