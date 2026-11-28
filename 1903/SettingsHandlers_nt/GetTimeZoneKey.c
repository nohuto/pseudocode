/*
 * XREFs of GetTimeZoneKey @ 0x1801F0724
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F00D4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F0380 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1801F0E14 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F147C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x1801F2E90 (MatchStandardNameEnumProc.c)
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
