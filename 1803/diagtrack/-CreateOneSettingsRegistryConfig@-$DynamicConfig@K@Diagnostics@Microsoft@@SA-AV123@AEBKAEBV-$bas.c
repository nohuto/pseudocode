/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AEC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B6D78 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FA0A4 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180148728 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014C038 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180161D1C (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A551C (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A5DF4 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A5F38 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6114 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1801C39D8 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 *     ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C6214 (--0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800025B0 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        _QWORD *a3,
        _QWORD *Src,
        __int64 a5,
        char a6,
        char a7)
{
  __int16 v10; // dx
  __int64 v12[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v13; // [rsp+68h] [rbp-11h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+88h] [rbp+Fh] BYREF
  __int16 v16; // [rsp+8Ch] [rbp+13h]

  v14 = a5;
  v15 = 65538;
  v10 = 0;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 1;
    v10 = 3;
    a7 = 0;
  }
  *(_OWORD *)v12 = *(_OWORD *)a5;
  v13 = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  v16 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    *a2,
    (__int64)&v15,
    a3,
    Src,
    a6,
    (RTL_SRWLOCK *)v12,
    a7);
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
