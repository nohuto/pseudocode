/*
 * XREFs of ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180118FC8
 * Callers:
 *     ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180115920 (-DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801168C0 (-HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180116994 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180117B84 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     CheckDstDisabledSetting @ 0x18021DBAC (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x18021DF54 (GetCurrentTimeZoneId.c)
 *     GetCurrentTzObservanceInfo @ 0x18021E8FC (GetCurrentTzObservanceInfo.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int CurrentTzObservanceInfo; // edi
  char v4; // cl
  _DWORD v5[4]; // [rsp+20h] [rbp-358h] BYREF
  _BYTE v6[542]; // [rsp+30h] [rbp-348h] BYREF
  __int16 v7; // [rsp+24Eh] [rbp-12Ah]
  wchar_t pszDest[128]; // [rsp+260h] [rbp-118h] BYREF

  memset_0(pszDest, 0, sizeof(pszDest));
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
  if ( (int)GetCurrentTimeZoneId(pszDest, 0x80uLL) >= 0 )
  {
    CurrentTzObservanceInfo = GetCurrentTzObservanceInfo(pszDest, v6);
    if ( CurrentTzObservanceInfo < 0 )
    {
      v4 = *((_BYTE *)this + 249);
    }
    else
    {
      v4 = v7 != 0;
      *((_BYTE *)this + 249) = v7 != 0;
    }
    if ( v4 )
    {
      if ( (int)CheckDstDisabledSetting(v5) >= 0 )
        *((_BYTE *)this + 248) = v5[0] == 0;
    }
    else
    {
      *((_BYTE *)this + 248) = 0;
    }
    if ( CurrentTzObservanceInfo >= 0 )
      *((_BYTE *)this + 250) = 1;
  }
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals((CTimeZoneLogicSingleton *)&g_TimeZoneLogicSingleton);
}
