/*
 * XREFs of ExtractTimeZoneId @ 0x1801DD87C
 * Callers:
 *     UtcToTzTime @ 0x1801DDFE4 (UtcToTzTime.c)
 *     GetTzObservanceInfo @ 0x1801DE248 (GetTzObservanceInfo.c)
 *     GetTimeZoneInfo @ 0x1801DE5B8 (GetTimeZoneInfo.c)
 *     GetTimeZoneDisplayName @ 0x1801DEAC0 (GetTimeZoneDisplayName.c)
 * Callees:
 *     StripDSTOFFSuffix @ 0x1801DD7DC (StripDSTOFFSuffix.c)
 *     GetCurrentTimeZoneId @ 0x1801DDA4C (GetCurrentTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801DDD34 (CheckDstDisabledSetting.c)
 *     DoesTimeZoneUseDst @ 0x1801DDEF0 (DoesTimeZoneUseDst.c)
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
