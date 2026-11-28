/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800E7770
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E5F90 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E62B0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E7434 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetCurrentTimeZoneId @ 0x1801DDA4C (GetCurrentTimeZoneId.c)
 *     CheckDstDisabledSetting @ 0x1801DDD34 (CheckDstDisabledSetting.c)
 *     GetCurrentTzObservanceInfo @ 0x1801DDF60 (GetCurrentTzObservanceInfo.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  __int64 result; // rax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  unsigned __int16 v5[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(v5, 0, sizeof(v5));
  result = GetCurrentTimeZoneId(v5, 0x80uLL);
  if ( (int)result < 0 )
  {
    word_1803945CA[0] = 0;
  }
  else
  {
    result = StringCchCopyW((char *)word_1803945CA, 128LL, (char *)v5);
    if ( (int)result >= 0 )
    {
      result = GetCurrentTzObservanceInfo(v5, v3);
      if ( (int)result >= 0 )
      {
        *(&word_1803945C8 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( (int)result >= 0 )
          word_1803945C8 = v2[0] == 0;
      }
    }
  }
  return result;
}
