/*
 * XREFs of GetTimeZoneKey @ 0x18021BEAC
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18021B8BC (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18021BB38 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18021C514 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021C604 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18021C854 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18021CB24 (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x18021E460 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
    return 0;
  return v3;
}
