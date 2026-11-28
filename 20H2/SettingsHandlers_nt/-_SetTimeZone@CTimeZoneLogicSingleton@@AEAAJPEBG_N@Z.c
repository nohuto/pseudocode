/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E7288
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E57D0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E5B00 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800E6F28 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     GetCurrentTzObservanceInfo @ 0x1801E0080 (GetCurrentTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801E07FC (SetSystemTimeZone.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // bp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  CTimeZoneLogicSingleton *v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  bool v12; // r14
  _BYTE v14[542]; // [rsp+30h] [rbp-368h] BYREF
  __int16 v15; // [rsp+24Eh] [rbp-14Ah]
  unsigned __int16 v16[128]; // [rsp+260h] [rbp-138h] BYREF

  v3 = word_1803996F8;
  v6 = 0;
  v7 = CompareStringW(0x7Fu, 0, a2, -1, &word_1803996FA, -1);
  v12 = v7 != 2;
  if ( v7 != 2 || a3 != v3 )
  {
    if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v9, v8, v10, v11) )
    {
      memset_0(v16, 0, sizeof(v16));
      v6 = StringCchCopyW((char *)v16, 128LL, (char *)a2);
      if ( v6 >= 0 )
      {
        if ( !a3 )
          v6 = StringCchCatW(v16, 128LL, (char *)L"_dstoff");
        if ( v6 >= 0 )
        {
          v6 = SetSystemTimeZone(v16);
          if ( v6 >= 0 )
          {
            if ( v12 )
            {
              if ( (int)GetCurrentTzObservanceInfo((unsigned __int16 *)a2, v14) >= 0 )
                *(&word_1803996F8 + 1) = v15 != 0;
              StringCchCopyW((char *)&word_1803996FA, 128LL, (char *)a2);
            }
            word_1803996F8 = a3;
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
