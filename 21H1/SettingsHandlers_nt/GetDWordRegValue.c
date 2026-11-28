/*
 * XREFs of GetDWordRegValue @ 0x1801DBA74
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x1801DBD88 (GetTimeZoneInfoDetails.c)
 *     CheckDstDisabledSetting @ 0x1801DC424 (CheckDstDisabledSetting.c)
 *     GetDstDataForYear @ 0x1801DDD00 (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
