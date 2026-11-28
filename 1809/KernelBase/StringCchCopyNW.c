/*
 * XREFs of StringCchCopyNW @ 0x18003CB40
 * Callers:
 *     GetStringScripts @ 0x180001700 (GetStringScripts.c)
 *     GetShortPathNameW @ 0x1800141B0 (GetShortPathNameW.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoWorker @ 0x18003E5F8 (GetGeoInfoWorker.c)
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     VerLanguageNameW @ 0x18003F0C0 (VerLanguageNameW.c)
 *     CopyLocaleNames @ 0x18007D61C (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x1800B9500 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800CFF6C (BuildCalEraFromReg.c)
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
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
