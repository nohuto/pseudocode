/*
 * XREFs of GetCurrentTimeZoneId @ 0x1801DC13C
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E47B0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E5AD0 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1801DBF6C (ExtractTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801DC424 (CheckDstDisabledSetting.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetTimeZonesRoot @ 0x1801DB814 (GetTimeZonesRoot.c)
 *     GetTimeZoneKey @ 0x1801DBA38 (GetTimeZoneKey.c)
 *     DTZIEqual @ 0x1801DC044 (DTZIEqual.c)
 *     EnumTimeZones @ 0x1801DCBCC (EnumTimeZones.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18023956A (memcmp_0.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall GetCurrentTimeZoneId(char *a1, unsigned int a2)
{
  __int64 v2; // r15
  signed int TimeZonesRoot; // ebx
  int v6; // esi
  HKEY v7; // rdi
  int v8; // edi
  char *TimeZoneKeyName; // r8
  int *v10; // rax
  __int64 v11; // rcx
  _TIME_DYNAMIC_ZONE_INFORMATION *p_pTimeZoneInformation; // rdx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  signed int LastError; // eax
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  int v26; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+38h] [rbp-C8h]
  WCHAR *StandardName; // [rsp+40h] [rbp-C0h]
  HKEY v30; // [rsp+48h] [rbp-B8h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+50h] [rbp-B0h] BYREF
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int16 v33[128]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v2 = a2;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  *(_WORD *)a1 = 0;
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
  {
    LastError = GetLastError();
    TimeZonesRoot = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  else
  {
    TimeZonesRoot = GetTimeZonesRoot(&hKey);
    if ( TimeZonesRoot >= 0 )
    {
      EnterCriticalSection(&stru_1803A2520);
      if ( memcmp_0(&pTimeZoneInformation, &dword_1803A2548, 0x1B0uLL) )
      {
        if ( pTimeZoneInformation.Bias != dword_1803A2548
          || !DTZIEqual((__int64)&pTimeZoneInformation, (__int64)&dword_1803A2548) )
        {
          memset_0(v33, 0, sizeof(v33));
          v6 = 0;
          v7 = hKey;
          if ( pTimeZoneInformation.TimeZoneKeyName[0]
            && (TimeZonesRoot = GetTimeZoneKey(hKey, pTimeZoneInformation.TimeZoneKeyName, &hKey), TimeZonesRoot >= 0) )
          {
            v6 = 1;
            RegCloseKey(hKey);
            v8 = 0;
          }
          else
          {
            TimeZonesRoot = -2147467259;
            if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
            {
              if ( TimeZoneInformation.StandardName[0] )
              {
                v30 = v7;
                v27 = v33;
                v28 = 128;
                StandardName = TimeZoneInformation.StandardName;
                v26 = 0;
                TimeZonesRoot = EnumTimeZones(MatchStandardNameEnumProc, &v26);
                if ( TimeZonesRoot >= 0 )
                  TimeZonesRoot = v26 == 0 ? 0x80004005 : 0;
              }
            }
            v8 = 1;
          }
          if ( TimeZonesRoot < 0 )
            goto LABEL_26;
          TimeZoneKeyName = (char *)pTimeZoneInformation.TimeZoneKeyName;
          if ( !v6 )
            TimeZoneKeyName = (char *)v33;
          TimeZonesRoot = StringCchCopyW((char *)word_1803A26F8, 128LL, TimeZoneKeyName);
          dword_1803A27F8 = v8;
          v10 = &dword_1803A2548;
          v11 = 3LL;
          p_pTimeZoneInformation = &pTimeZoneInformation;
          do
          {
            v13 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
            v14 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
            p_pTimeZoneInformation = (_TIME_DYNAMIC_ZONE_INFORMATION *)((char *)p_pTimeZoneInformation + 128);
            *(_OWORD *)v10 = v13;
            v15 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[82];
            *((_OWORD *)v10 + 1) = v14;
            v16 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[90];
            *((_OWORD *)v10 + 2) = v15;
            v17 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[98];
            *((_OWORD *)v10 + 3) = v16;
            v18 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[106];
            *((_OWORD *)v10 + 4) = v17;
            v19 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[114];
            *((_OWORD *)v10 + 5) = v18;
            v20 = *(_OWORD *)&p_pTimeZoneInformation[-1].TimeZoneKeyName[122];
            *((_OWORD *)v10 + 6) = v19;
            v10 += 32;
            *((_OWORD *)v10 - 1) = v20;
            --v11;
          }
          while ( v11 );
          v21 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
          *(_OWORD *)v10 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
          v22 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
          *((_OWORD *)v10 + 1) = v21;
          *((_OWORD *)v10 + 2) = v22;
        }
      }
      if ( TimeZonesRoot >= 0 )
      {
        TimeZonesRoot = StringCchCopyW(a1, v2, (char *)word_1803A26F8);
        if ( TimeZonesRoot >= 0 )
        {
          if ( dword_1803A27F8 )
            TimeZonesRoot = 262660;
        }
      }
LABEL_26:
      LeaveCriticalSection(&stru_1803A2520);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
