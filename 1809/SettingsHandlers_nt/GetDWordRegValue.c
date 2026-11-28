/*
 * XREFs of GetDWordRegValue @ 0x18021E1BC
 * Callers:
 *     CheckDstDisabledSetting @ 0x18021DBAC (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x18021E4F8 (GetTimeZoneInfoDetails.c)
 *     GetFirstAndLastEntryValues @ 0x180220040 (GetFirstAndLastEntryValues.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
