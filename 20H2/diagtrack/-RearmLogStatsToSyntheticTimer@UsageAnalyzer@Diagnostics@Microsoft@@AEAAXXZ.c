/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252898
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180182424 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180250254 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800E3E5C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _FILETIME pftDueTime[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+70h] [rbp-90h] BYREF
  char *v11[28]; // [rsp+80h] [rbp-80h] BYREF

  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (int *)pftDueTime,
                    0) & 8) != 0 )
  {
    pftDueTime[0] = (_FILETIME)L"UsageAnalyzerTimer_LogStatsToSynthetic";
    pftDueTime[1] = (_FILETIME)38LL;
    v8 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
    pftDueTime[0] = (_FILETIME)L"Timer_LogStatsToSynthetic";
    pftDueTime[1] = (_FILETIME)25LL;
    v9 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
    v10 = *(_OWORD *)&off_1802D3238;
    pftDueTime[0].dwLowDateTime = 14400000;
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
           (__int64)v11,
           (int *)pftDueTime,
           &v10,
           &v9,
           &v8,
           0,
           0);
    v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v11, v4, v5, v6);
    if ( (_DWORD)v3 )
    {
      pftDueTime[0] = (_FILETIME)(-10000 * v3);
      SetThreadpoolTimer(this[21], pftDueTime, 0, 0x2710u);
    }
  }
}
