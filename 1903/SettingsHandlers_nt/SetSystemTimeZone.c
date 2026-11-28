/*
 * XREFs of SetSystemTimeZone @ 0x1801F117C
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18013A6D0 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     GetOfficialTimeZoneName @ 0x1801F053C (GetOfficialTimeZoneName.c)
 *     GetTimeZoneKey @ 0x1801F0724 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F0760 (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x1801F08E0 (StringCchCopyW.c)
 *     StripDSTOFFSuffix @ 0x1801F0968 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x1801F0A08 (DoesTimeZoneUseDst.c)
 *     GetNonStandardIndirectStringWithFallbackToLegacy @ 0x1801F0AF4 (GetNonStandardIndirectStringWithFallbackToLegacy.c)
 *     GetRTZIForYearInLocalTime @ 0x1801F0B58 (GetRTZIForYearInLocalTime.c)
 *     GetStandardIndirectStringWithFallbackToLegacy @ 0x1801F0BFC (GetStandardIndirectStringWithFallbackToLegacy.c)
 *     GetTimeZoneInfo @ 0x1801F0E14 (GetTimeZoneInfo.c)
 */

__int64 __fastcall SetSystemTimeZone(STRSAFE_LPCWSTR pszSrc)
{
  int TimeZoneInfo; // ebx
  size_t *v3; // r8
  signed int LastError; // eax
  __int64 v6; // [rsp+28h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+30h] [rbp-D8h] BYREF
  LONG v8; // [rsp+38h] [rbp-D0h] BYREF
  LONG v9; // [rsp+3Ch] [rbp-CCh]
  LONG v10; // [rsp+40h] [rbp-C8h]
  __m128i v11[2]; // [rsp+44h] [rbp-C4h]
  _SYSTEMTIME SystemTime; // [rsp+68h] [rbp-A0h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+78h] [rbp-90h] BYREF
  wchar_t pszSrca[128]; // [rsp+228h] [rbp+120h] BYREF
  wchar_t pszDest[128]; // [rsp+328h] [rbp+220h] BYREF

  TimeZoneInfo = -2147024809;
  if ( pszSrc )
  {
    if ( *pszSrc )
    {
      memset_0(pszSrca, 0, sizeof(pszSrca));
      TimeZoneInfo = GetTimeZoneInfo(pszSrc, (size_t)&SystemTime, v3);
      if ( TimeZoneInfo >= 0 )
      {
        if ( *(_DWORD *)&SystemTime.wDayOfWeek )
          TimeZoneInfo = -2147220984;
        if ( TimeZoneInfo >= 0 )
        {
          memset_0(pszDest, 0, sizeof(pszDest));
          TimeZoneInfo = StripDSTOFFSuffix(pszSrc, pszDest, 0x80uLL, &v6);
          if ( TimeZoneInfo >= 0 )
          {
            TimeZoneInfo = GetTimeZonesRoot((HKEY *)&SystemTime);
            if ( TimeZoneInfo >= 0 )
            {
              TimeZoneInfo = GetOfficialTimeZoneName(*(__int64 *)&SystemTime.wYear, (__int64)pszDest, pszSrca);
              if ( TimeZoneInfo >= 0 )
              {
                TimeZoneInfo = GetTimeZoneKey(*(HKEY *)&SystemTime.wYear, (const WCHAR *)pszSrca, &hKey);
                if ( TimeZoneInfo >= 0 )
                {
                  StringCchCopyW((STRSAFE_LPWSTR)TimeZoneInformation.TimeZoneKeyName, 0x80uLL, pszSrca);
                  TimeZoneInfo = GetStandardIndirectStringWithFallbackToLegacy(
                                   hKey,
                                   (STRSAFE_LPWSTR)TimeZoneInformation.StandardName);
                  if ( TimeZoneInfo >= 0 )
                  {
                    TimeZoneInfo = GetNonStandardIndirectStringWithFallbackToLegacy(
                                     hKey,
                                     (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName);
                    if ( TimeZoneInfo >= 0 )
                    {
                      GetLocalTime(&SystemTime);
                      TimeZoneInfo = GetRTZIForYearInLocalTime(hKey, SystemTime.wYear, (__int64)&v8);
                      if ( TimeZoneInfo >= 0 )
                      {
                        TimeZoneInformation.Bias = v8;
                        TimeZoneInformation.DaylightBias = v10;
                        TimeZoneInformation.StandardBias = v9;
                        TimeZoneInformation.StandardDate = (SYSTEMTIME)v11[0];
                        TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                        TimeZoneInformation.DaylightDate = (SYSTEMTIME)v11[1];
                        if ( !(unsigned __int16)_mm_extract_epi16(v11[0], 1) )
                        {
                          TimeZoneInformation.DaylightBias = v9;
                          TimeZoneInformation.DaylightDate = (SYSTEMTIME)v11[0];
                        }
                        if ( !(_DWORD)v6 )
                          goto LABEL_20;
                        TimeZoneInfo = DoesTimeZoneUseDst(pszSrca, (BOOL *)&v6, 0LL);
                        if ( TimeZoneInfo >= 0 )
                        {
                          if ( (_DWORD)v6 )
                          {
                            memset(&TimeZoneInformation.StandardDate, 0, 20);
                            memset(&TimeZoneInformation.DaylightDate, 0, 20);
                            StringCchCopyW(
                              (STRSAFE_LPWSTR)TimeZoneInformation.DaylightName,
                              0x20uLL,
                              (STRSAFE_LPCWSTR)TimeZoneInformation.StandardName);
                            TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                          }
LABEL_20:
                          if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                          {
                            LastError = GetLastError();
                            TimeZoneInfo = LastError;
                            if ( LastError > 0 )
                              TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                          }
                        }
                      }
                    }
                  }
                  RegCloseKey(hKey);
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
