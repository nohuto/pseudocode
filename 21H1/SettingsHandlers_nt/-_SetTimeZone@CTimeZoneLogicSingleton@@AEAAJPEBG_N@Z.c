/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E5D28
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E42F0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E4610 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131E8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x1800E5EB8 (-_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z.c)
 *     GetCurrentTzObservanceInfo @ 0x1801DC650 (GetCurrentTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801DCDCC (SetSystemTimeZone.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // bp
  int v6; // ebx
  int v7; // eax
  CTimeZoneLogicSingleton *v8; // rcx
  int v9; // r9d
  bool v10; // r14
  _BYTE v12[542]; // [rsp+30h] [rbp-368h] BYREF
  __int16 v13; // [rsp+24Eh] [rbp-14Ah]
  unsigned __int16 v14[128]; // [rsp+260h] [rbp-138h] BYREF

  v3 = word_180393588;
  v6 = 0;
  v7 = CompareStringW(0x7Fu, 0, a2, -1, word_18039358A, -1);
  v10 = v7 != 2;
  if ( v7 != 2 || a3 != v3 )
  {
    if ( qword_1803936E0
      || (CTimeZoneLogicSingleton::_EnablePrivilege(v8, &qword_1803936E0, &dword_1803936E8, v9), qword_1803936E0)
      || (unsigned int)IsTimeZoneRedirectionEnabled() )
    {
      memset_0(v14, 0, sizeof(v14));
      v6 = StringCchCopyW((char *)v14, 128LL, (char *)a2);
      if ( v6 >= 0 )
      {
        if ( !a3 )
          v6 = StringCchCatW(v14, 128LL, (char *)L"_dstoff");
        if ( v6 >= 0 )
        {
          v6 = SetSystemTimeZone(v14);
          if ( v6 >= 0 )
          {
            if ( v10 )
            {
              if ( (int)GetCurrentTzObservanceInfo((unsigned __int16 *)a2, v12) >= 0 )
                *(&word_180393588 + 1) = v13 != 0;
              StringCchCopyW((char *)word_18039358A, 128LL, (char *)a2);
            }
            word_180393588 = a3;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)v6;
}
