/*
 * XREFs of StringCchCopyNW @ 0x18001808C
 * Callers:
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetGeoInfoWorker @ 0x180018658 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 *     GetShortPathNameW @ 0x18001AE20 (GetShortPathNameW.c)
 *     VerLanguageNameW @ 0x180020930 (VerLanguageNameW.c)
 *     CopyLocaleNames @ 0x180043F58 (CopyLocaleNames.c)
 *     GetStringScripts @ 0x18005EA80 (GetStringScripts.c)
 *     GetDirOfFile @ 0x1800A2520 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800B8ABC (BuildCalEraFromReg.c)
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d
  size_t v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax
  STRSAFE_LPWSTR v8; // rax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
LABEL_16:
    *pszDest = 0;
    return v4;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( cchDest )
  {
    v5 = cchToCopy - cchDest;
    v6 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v5 + cchDest) )
        break;
      v7 = *(STRSAFE_LPWSTR)((char *)pszDest + v6);
      if ( !v7 )
        break;
      *pszDest++ = v7;
      --cchDest;
    }
    while ( cchDest );
  }
  v8 = pszDest - 1;
  if ( cchDest )
    v8 = pszDest;
  v4 = cchDest == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
