/*
 * XREFs of GetTimeZonesRoot @ 0x1801DD124
 * Callers:
 *     GetMUIString @ 0x1801DD74C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801DDA4C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801DDFE4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801DE248 (GetTzObservanceInfo.c)
 *     EnumTimeZones @ 0x1801DE4DC (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801DE5B8 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801DE6DC (SetSystemTimeZone.c)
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
