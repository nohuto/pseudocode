/*
 * XREFs of StringCchCopyNW @ 0x180041420
 * Callers:
 *     GetShortPathNameW @ 0x1800159B0 (GetShortPathNameW.c)
 *     VerLanguageNameW @ 0x18001E980 (VerLanguageNameW.c)
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     GetStringScripts @ 0x180064FE0 (GetStringScripts.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x18006AED0 (GetGeoInfoWorker.c)
 *     CopyLocaleNames @ 0x18007A83C (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x1800B76E0 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800CE73C (BuildCalEraFromReg.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d
  size_t v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
    goto LABEL_11;
  }
  if ( cchToCopy <= 0x7FFFFFFE )
  {
    v4 = 0;
    if ( cchDest )
    {
      v5 = cchToCopy - cchDest;
      v6 = (char *)pszSrc - (char *)pszDest;
      while ( v5 + cchDest )
      {
        v7 = *(STRSAFE_LPWSTR)((char *)pszDest + v6);
        if ( !v7 )
          break;
        *pszDest++ = v7;
        if ( !--cchDest )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      --pszDest;
      v4 = -2147024774;
    }
LABEL_11:
    *pszDest = 0;
    return v4;
  }
  *pszDest = 0;
  return -2147024809;
}
