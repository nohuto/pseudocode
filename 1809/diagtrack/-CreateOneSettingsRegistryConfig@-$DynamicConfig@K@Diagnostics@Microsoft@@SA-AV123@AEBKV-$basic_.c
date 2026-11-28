/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18009E298 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DBB60 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180127DEC (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198E68 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019C934 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B40C8 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180200AA0 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201DC8 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201F08 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802020C8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x180222340 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 *     ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022489C (--0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3724 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        __m128i *a3,
        __int128 *a4,
        _OWORD *a5,
        char a6,
        char a7)
{
  char v8; // cl
  __int16 v10; // dx
  __int128 v11; // xmm1
  __m128i v12; // xmm0
  int v13; // edx
  __int64 v15[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-1h] BYREF
  __m128i v17; // [rsp+60h] [rbp+Fh] BYREF
  int v18; // [rsp+70h] [rbp+1Fh] BYREF
  __int16 v19; // [rsp+74h] [rbp+23h]

  v8 = 0;
  v18 = 65538;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v18 = 1;
    v10 = 3;
  }
  else
  {
    v8 = a7;
  }
  v11 = *a4;
  *(_OWORD *)v15 = *a5;
  v12 = *a3;
  v19 = v10;
  v13 = *a2;
  *(_OWORD *)v16 = v11;
  v17 = v12;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v13,
    (__int64)&v18,
    &v17,
    (__m128i *)v16,
    a6,
    (__m128i *)v15,
    v8);
  return a1;
}
