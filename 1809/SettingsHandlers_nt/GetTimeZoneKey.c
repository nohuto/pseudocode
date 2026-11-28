/*
 * XREFs of GetTimeZoneKey @ 0x18021E5AC
 * Callers:
 *     GetCurrentTimeZoneId @ 0x18021DF54 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18021E200 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18021EC9C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021ED98 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18021EFFC (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18021F2FC (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180220D50 (MatchStandardNameEnumProc.c)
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
