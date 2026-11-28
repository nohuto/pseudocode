/*
 * XREFs of StringCchCopyW @ 0x180037340
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180017430 (GetUserGeoID.c)
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180017CA8 (ValidateLocaleRegistryKey.c)
 *     OpenSortingKey @ 0x180018E70 (OpenSortingKey.c)
 *     QueryRegSortVersionDll @ 0x18001AC74 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18001AD68 (NlsConvertIntegerToString.c)
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     GetUserDefaultLocaleName @ 0x180020EB0 (GetUserDefaultLocaleName.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     GetFinalPathNameByHandleW @ 0x180035420 (GetFinalPathNameByHandleW.c)
 *     StrDupW @ 0x1800372E0 (StrDupW.c)
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 *     GetTwoDigitYearInfo @ 0x180072EF0 (GetTwoDigitYearInfo.c)
 *     GetNumberFormatWorker @ 0x180073C84 (GetNumberFormatWorker.c)
 *     GetSystemDefaultLocaleName @ 0x18007EFC0 (GetSystemDefaultLocaleName.c)
 *     GetCPFileNameFromRegistry @ 0x18007F610 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x18007F6F0 (OpenCodePageKey.c)
 *     OpenExtendedLocaleKey @ 0x18008213C (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180082304 (OpenCustomLocaleKey.c)
 *     GetDirOfFile @ 0x1800B76E0 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800B783C (MakeFileName.c)
 *     VerFindFileW @ 0x1800B7920 (VerFindFileW.c)
 *     OpenAltSortsKey @ 0x1800C6BD8 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800C6DCC (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800CA418 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800CBB6C (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800CF1E4 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800CF3B0 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800D0C54 (MinSortGetHandle.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r10d
  size_t v4; // r9
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( cchDest )
    {
      v4 = 2147483646 - cchDest;
      v5 = (char *)pszSrc - (char *)pszDest;
      while ( v4 + cchDest )
      {
        v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
        if ( !v6 )
          break;
        *pszDest++ = v6;
        if ( !--cchDest )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return v3;
}
