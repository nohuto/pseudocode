/*
 * XREFs of StringCchCopyW @ 0x180037160
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     GetUserGeoID @ 0x180017440 (GetUserGeoID.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180017CB8 (ValidateLocaleRegistryKey.c)
 *     OpenSortingKey @ 0x180018E80 (OpenSortingKey.c)
 *     QueryRegSortVersionDll @ 0x18001AC84 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     GetUserDefaultLocaleName @ 0x180020EC0 (GetUserDefaultLocaleName.c)
 *     OpenRegKeyForUser @ 0x180034CF0 (OpenRegKeyForUser.c)
 *     GetFinalPathNameByHandleW @ 0x180035240 (GetFinalPathNameByHandleW.c)
 *     StrDupW @ 0x180037100 (StrDupW.c)
 *     Internal_EnumSystemLocales @ 0x1800372F0 (Internal_EnumSystemLocales.c)
 *     GetTwoDigitYearInfo @ 0x1800725B0 (GetTwoDigitYearInfo.c)
 *     GetNumberFormatWorker @ 0x180073344 (GetNumberFormatWorker.c)
 *     GetSystemDefaultLocaleName @ 0x18007E660 (GetSystemDefaultLocaleName.c)
 *     GetCPFileNameFromRegistry @ 0x18007ECB0 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x18007ED90 (OpenCodePageKey.c)
 *     OpenExtendedLocaleKey @ 0x1800817DC (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x1800819A4 (OpenCustomLocaleKey.c)
 *     GetDirOfFile @ 0x1800B7C00 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800B7D5C (MakeFileName.c)
 *     VerFindFileW @ 0x1800B7E40 (VerFindFileW.c)
 *     OpenAltSortsKey @ 0x1800C70F8 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800C72EC (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800CA938 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800CC08C (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800CF704 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800CF8D0 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800D0300 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800D1174 (MinSortGetHandle.c)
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
