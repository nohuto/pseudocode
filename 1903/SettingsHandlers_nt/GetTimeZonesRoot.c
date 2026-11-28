/*
 * XREFs of GetTimeZonesRoot @ 0x1801F0760
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F00D4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F0380 (GetMUIString.c)
 *     EnumTimeZones @ 0x1801F0C60 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801F0E14 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F147C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx

  v1 = tzapi_globals;
  v2 = 0;
  if ( tzapi_globals )
    goto LABEL_5;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
          0,
          0x20019u,
          &tzapi_globals) )
  {
    v1 = tzapi_globals;
LABEL_5:
    *a1 = v1;
    return v2;
  }
  return (unsigned int)-2147220989;
}
