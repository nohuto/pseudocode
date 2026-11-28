/*
 * XREFs of GetTimeZonesRoot @ 0x1801F1670
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F0FE4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F1290 (GetMUIString.c)
 *     EnumTimeZones @ 0x1801F1B70 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801F1D24 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F1E28 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F208C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F238C (UtcToTzTime.c)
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
