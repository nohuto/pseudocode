/*
 * XREFs of GetTimeZoneKey @ 0x1801DBA38
 * Callers:
 *     GetMUIString @ 0x1801DBE3C (GetMUIString.c)
 *     GetCurrentTimeZoneId @ 0x1801DC13C (GetCurrentTimeZoneId.c)
 *     UtcToTzTime @ 0x1801DC6D4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801DC938 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801DCCA8 (GetTimeZoneInfo.c)
 *     SetSystemTimeZone @ 0x1801DCDCC (SetSystemTimeZone.c)
 *     MatchStandardNameEnumProc @ 0x1801DEAE0 (MatchStandardNameEnumProc.c)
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
