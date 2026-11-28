/*
 * XREFs of ExtractTimeZoneId @ 0x1801DF99C
 * Callers:
 *     UtcToTzTime @ 0x1801E0104 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801E0368 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801E06D8 (GetTimeZoneInfo.c)
 *     GetTimeZoneDisplayName @ 0x1801E0BE0 (GetTimeZoneDisplayName.c)
 * Callees:
 *     StripDSTOFFSuffix @ 0x1801DF8FC (StripDSTOFFSuffix.c)
 *     GetCurrentTimeZoneId @ 0x1801DFB6C (GetCurrentTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801DFE54 (CheckDstDisabledSetting.c)
 *     DoesTimeZoneUseDst @ 0x1801E0010 (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(char *a1, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( CompareStringW(0x7Fu, 0, (PCNZWCH)a1, -1, L"SystemDefaultTimeZone", -1) == 2 )
  {
    result = GetCurrentTimeZoneId(a2, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    result = StripDSTOFFSuffix(a1, (char *)a2, 0x80u, &v8);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    result = DoesTimeZoneUseDst(a2, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
