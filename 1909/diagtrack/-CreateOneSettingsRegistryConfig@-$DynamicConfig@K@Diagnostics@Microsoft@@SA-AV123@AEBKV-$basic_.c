/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B8DB0
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180094FD0 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BDA0C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2D1C (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180128104 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A0E60 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A4A58 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BC180 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020F778 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180210A88 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180210BC0 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180210D80 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x180242090 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 *     ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180244748 (--0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800B6FF4 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5,
        char a6,
        char a7)
{
  char v9; // cl
  __int16 v10; // dx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // edx
  __int128 v15; // [rsp+40h] [rbp-11h] BYREF
  __int128 v16; // [rsp+50h] [rbp-1h] BYREF
  __int128 v17; // [rsp+60h] [rbp+Fh] BYREF
  int v18; // [rsp+70h] [rbp+1Fh] BYREF
  int v19; // [rsp+74h] [rbp+23h]

  v19 = HIDWORD(a1);
  v9 = 0;
  v18 = 65538;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v18 = 1;
    v10 = 3;
  }
  else
  {
    v9 = a7;
  }
  v11 = *a4;
  v15 = *a5;
  v12 = *a3;
  LOWORD(v19) = v10;
  v13 = *a2;
  v16 = v11;
  v17 = v12;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v13,
    (__int64)&v18,
    (const void **)&v17,
    (const void **)&v16,
    a6,
    (const void **)&v15,
    v9);
  return a1;
}
