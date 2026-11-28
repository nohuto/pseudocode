/*
 * XREFs of GetTimeZoneKey @ 0x1801DF468
 * Callers:
 *     GetMUIString @ 0x1801DF86C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801DFB6C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801E0104 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801E0368 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801E06D8 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801E07FC (SetSystemTimeZone.c)
 *     MatchStandardNameEnumProc @ 0x1801E2510 (MatchStandardNameEnumProc.c)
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
