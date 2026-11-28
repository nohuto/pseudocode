/*
 * XREFs of GetTimeZoneKey @ 0x1801DD348
 * Callers:
 *     GetMUIString @ 0x1801DD74C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801DDA4C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801DDFE4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801DE248 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801DE5B8 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801DE6DC (SetSystemTimeZone.c)
 *     MatchStandardNameEnumProc @ 0x1801E03F0 (MatchStandardNameEnumProc.c)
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
