/*
 * XREFs of ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180119F28
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180116080 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x18011738C (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1801174B0 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CheckDstDisabledSetting @ 0x18021DBAC (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18021DF54 (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x18021E8FC (GetCurrentTzObservanceInfo.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_UpdateTimeZone(CTimeZoneLogicSingleton *this)
{
  __int64 result; // rax
  _DWORD v2[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v3[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v4; // [rsp+24Eh] [rbp-12Ah]
  size_t pszDest[32]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  result = GetCurrentTimeZoneId((STRSAFE_LPWSTR)pszDest, 0x80uLL);
  if ( (int)result < 0 )
  {
    word_1803E35FA[0] = 0;
  }
  else
  {
    result = StringCchCopyW((unsigned __int16 *)word_1803E35FA, 0x80uLL, pszDest);
    if ( (int)result >= 0 )
    {
      result = GetCurrentTzObservanceInfo((STRSAFE_LPCWSTR)pszDest, v3);
      if ( (int)result >= 0 )
      {
        *(&word_1803E35F8 + 1) = v4 != 0;
        result = CheckDstDisabledSetting(v2);
        if ( (int)result >= 0 )
          word_1803E35F8 = v2[0] == 0;
      }
    }
  }
  return result;
}
