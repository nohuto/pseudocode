/*
 * XREFs of StringCchCopyW @ 0x1801F08E0
 * Callers:
 *     CaseInsensitiveCompareEnumProc @ 0x1801EFCC0 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x1801F00D4 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x1801F0968 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x1801F0D4C (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F147C (UtcToTzTime.c)
 *     FindResourceId @ 0x1801F1E40 (FindResourceId.c)
 *     GetLocalizedName @ 0x1801F224C (GetLocalizedName.c)
 *     GetStringFromReg @ 0x1801F2AE0 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1801F2D30 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x1801F2E90 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax
  STRSAFE_LPWSTR v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      do
      {
        if ( !(v4 + cchDest) )
          break;
        v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        --cchDest;
      }
      while ( cchDest );
    }
    v7 = pszDest - 1;
    if ( cchDest )
      v7 = pszDest;
    v3 = cchDest == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return v3;
}
