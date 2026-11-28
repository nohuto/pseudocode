/*
 * XREFs of ExtractTimeZoneId @ 0x1801F0F30
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801F1C5C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F1D24 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F1E28 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F238C (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x1801F0C3C (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x1801F0FE4 (GetCurrentTimeZoneId.c)
 *     IsSystemDefaultTimeZone @ 0x1801F17AC (IsSystemDefaultTimeZone.c)
 *     StripDSTOFFSuffix @ 0x1801F1878 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x1801F1918 (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(STRSAFE_LPCWSTR pszSrc, STRSAFE_LPWSTR pszDest, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (unsigned int)IsSystemDefaultTimeZone((PCNZWCH)pszSrc) )
  {
    result = GetCurrentTimeZoneId(pszDest, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    result = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    result = DoesTimeZoneUseDst(pszDest, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
