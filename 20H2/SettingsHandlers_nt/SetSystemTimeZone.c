/*
 * XREFs of SetSystemTimeZone @ 0x1801E07FC
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E7288 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetTimeZonesRoot @ 0x1801DF244 (GetTimeZonesRoot.c)
 *     GetTimeZoneKey @ 0x1801DF468 (GetTimeZoneKey.c)
 *     StripDSTOFFSuffix @ 0x1801DF8FC (StripDSTOFFSuffix.c)
 *     GetCurrentTzObservanceInfo @ 0x1801E0080 (GetCurrentTzObservanceInfo.c)
 *     EnumTimeZones @ 0x1801E05FC (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x1801E06D8 (GetTimeZoneInfo.c)
 *     GetDstDataForYear @ 0x1801E1730 (GetDstDataForYear.c)
 *     GetStringFromReg @ 0x1801E2618 (GetStringFromReg.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall SetSystemTimeZone(char *a1)
{
  signed int TimeZoneInfo; // ebx
  HKEY v3; // rdi
  HKEY v4; // rdi
  HKEY v5; // rdi
  BOOL v6; // eax
  signed int LastError; // eax
  BOOL v9; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v10[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[44]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v12[542]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v13; // [rsp+29Eh] [rbp+19Eh]
  _BYTE v14[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  HKEY hKey; // [rsp+2B8h] [rbp+1B8h]
  __int128 v16; // [rsp+2C4h] [rbp+1C4h]
  __int128 v17; // [rsp+2D4h] [rbp+1D4h]
  __int64 v18; // [rsp+2E4h] [rbp+1E4h]
  int v19; // [rsp+2ECh] [rbp+1ECh]
  _SYSTEMTIME SystemTime; // [rsp+300h] [rbp+200h] BYREF
  DYNAMIC_TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+310h] [rbp+210h] BYREF
  unsigned __int16 v22; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v23[254]; // [rsp+4C2h] [rbp+3C2h] BYREF
  char v24[256]; // [rsp+5C0h] [rbp+4C0h] BYREF

  TimeZoneInfo = -2147024809;
  if ( *(_WORD *)a1 )
  {
    memset_0(v23, 0, sizeof(v23));
    TimeZoneInfo = GetTimeZoneInfo(a1, (__int64)v10);
    if ( TimeZoneInfo >= 0 )
    {
      if ( HIDWORD(v10[0]) )
        TimeZoneInfo = -2147220984;
      if ( TimeZoneInfo >= 0 )
      {
        memset_0(v24, 0, sizeof(v24));
        TimeZoneInfo = StripDSTOFFSuffix(a1, v24, 0x80u, &v9);
        if ( TimeZoneInfo >= 0 )
        {
          TimeZoneInfo = GetTimeZonesRoot(v10);
          if ( TimeZoneInfo >= 0 )
          {
            v3 = v10[0];
            *(_QWORD *)&v11[8] = &v22;
            v22 = 0;
            *(_QWORD *)&v11[24] = v24;
            *(HKEY *)&v11[32] = v10[0];
            *(_DWORD *)&v11[16] = 128;
            *(_DWORD *)v11 = 0;
            TimeZoneInfo = EnumTimeZones(
                             (__int64 (__fastcall *)(WCHAR *, __int64))CaseInsensitiveCompareEnumProc,
                             (__int64)v11);
            if ( TimeZoneInfo >= 0 )
              TimeZoneInfo = *(_DWORD *)v11 == 0 ? 0x80004005 : 0;
            if ( TimeZoneInfo >= 0 )
            {
              TimeZoneInfo = GetTimeZoneKey(v3, (const WCHAR *)&v22, v10);
              if ( TimeZoneInfo >= 0 )
              {
                StringCchCopyW((char *)TimeZoneInformation.TimeZoneKeyName, 128LL, (char *)&v22);
                v4 = v10[0];
                TimeZoneInfo = GetStringFromReg(
                                 v10[0],
                                 L"MUI_Std",
                                 (unsigned __int16 *)TimeZoneInformation.StandardName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v4,
                                   L"STD",
                                   (unsigned __int16 *)TimeZoneInformation.StandardName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_35;
                v5 = v10[0];
                TimeZoneInfo = GetStringFromReg(
                                 v10[0],
                                 L"MUI_Dlt",
                                 (unsigned __int16 *)TimeZoneInformation.DaylightName,
                                 0x20uLL,
                                 18);
                if ( TimeZoneInfo < 0 )
                  TimeZoneInfo = GetStringFromReg(
                                   v5,
                                   L"DLT",
                                   (unsigned __int16 *)TimeZoneInformation.DaylightName,
                                   0x20uLL,
                                   32);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_35;
                GetLocalTime(&SystemTime);
                memset_0(v14, 0, 0x48uLL);
                TimeZoneInfo = GetDstDataForYear(v10[0]);
                if ( TimeZoneInfo >= 0 )
                {
                  *(_DWORD *)&v11[40] = v19;
                  *(_OWORD *)v11 = v16;
                  *(_QWORD *)&v11[32] = v18;
                  *(_OWORD *)&v11[16] = v17;
                }
                if ( hKey )
                  RegCloseKey(hKey);
                if ( TimeZoneInfo < 0 )
                  goto LABEL_35;
                TimeZoneInformation.Bias = *(_DWORD *)v11;
                TimeZoneInformation.DaylightBias = *(_DWORD *)&v11[8];
                TimeZoneInformation.StandardBias = *(_DWORD *)&v11[4];
                TimeZoneInformation.StandardDate = *(SYSTEMTIME *)&v11[12];
                TimeZoneInformation.DynamicDaylightTimeDisabled = 0;
                TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v11[28];
                if ( !(unsigned __int16)_mm_extract_epi16(*(__m128i *)&v11[12], 1) )
                {
                  TimeZoneInformation.DaylightBias = *(_DWORD *)&v11[4];
                  TimeZoneInformation.DaylightDate = *(SYSTEMTIME *)&v11[12];
                }
                if ( v9 )
                {
                  TimeZoneInfo = GetCurrentTzObservanceInfo(&v22, v12);
                  if ( TimeZoneInfo < 0 )
                    v6 = v9;
                  else
                    v6 = v13 != 0;
                  if ( TimeZoneInfo < 0 )
                    goto LABEL_35;
                  if ( v6 )
                  {
                    memset(&TimeZoneInformation.StandardDate, 0, 20);
                    memset(&TimeZoneInformation.DaylightDate, 0, 20);
                    StringCchCopyW(
                      (char *)TimeZoneInformation.DaylightName,
                      32LL,
                      (char *)TimeZoneInformation.StandardName);
                    TimeZoneInformation.DynamicDaylightTimeDisabled = 1;
                  }
                }
                if ( !SetDynamicTimeZoneInformation(&TimeZoneInformation) )
                {
                  LastError = GetLastError();
                  TimeZoneInfo = (unsigned __int16)LastError | 0x80070000;
                  if ( LastError <= 0 )
                    TimeZoneInfo = LastError;
                }
LABEL_35:
                RegCloseKey(v10[0]);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneInfo;
}
