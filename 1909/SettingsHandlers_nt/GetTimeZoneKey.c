/*
 * XREFs of GetTimeZoneKey @ 0x1801F1634
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F0FE4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F1290 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1801F1D24 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F1E28 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F208C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F238C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x1801F3DA0 (MatchStandardNameEnumProc.c)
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
