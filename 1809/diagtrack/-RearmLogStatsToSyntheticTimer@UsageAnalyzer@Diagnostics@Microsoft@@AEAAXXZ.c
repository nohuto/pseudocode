/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201DC8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091AD4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801FDCC4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _FILETIME pftDueTime; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A0h]
  __int64 v10[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v11; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[224]; // [rsp+90h] [rbp-70h] BYREF

  v9 = -2LL;
  if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &pftDueTime, 0) & 8) != 0 )
  {
    pftDueTime.dwLowDateTime = 14400000;
    *(_QWORD *)&v8 = L"UsageAnalyzerTimer_LogStatsToSynthetic";
    *((_QWORD *)&v8 + 1) = 38LL;
    *(_OWORD *)v10 = v8;
    *(_QWORD *)&v8 = L"Timer_LogStatsToSynthetic";
    *((_QWORD *)&v8 + 1) = 25LL;
    v11 = *(__m128i *)&off_18026A750;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
           (int *)&pftDueTime,
           &v11,
           &v8,
           v10,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
      v4,
      v5,
      v6);
    if ( (_DWORD)v3 )
    {
      pftDueTime = (_FILETIME)(-10000 * v3);
      SetThreadpoolTimer(this[21], &pftDueTime, 0, 0x2710u);
    }
  }
}
