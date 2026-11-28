/*
 * XREFs of ExtractTimeZoneId @ 0x18021DEA0
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021EBD4 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18021EC9C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021ED98 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021F2FC (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x18021DBAC (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18021DF54 (GetCurrentTimeZoneId.c)
 *     IsSystemDefaultTimeZone @ 0x18021E724 (IsSystemDefaultTimeZone.c)
 *     StripDSTOFFSuffix @ 0x18021E7F0 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x18021E890 (DoesTimeZoneUseDst.c)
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
