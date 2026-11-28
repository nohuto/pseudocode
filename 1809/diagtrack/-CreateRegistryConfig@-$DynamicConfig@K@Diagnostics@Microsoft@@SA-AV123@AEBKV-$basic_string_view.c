/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180019F30 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001AF04 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DDF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008A55C (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18008E200 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C6F90 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE2A4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180136ACC (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801838E4 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801AA430 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B40C8 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801FDCC4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180205B98 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3724 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        __m128i *a3,
        __int128 *a4,
        char a5)
{
  __int128 v5; // xmm1
  int v6; // edx
  __m128i v8; // xmm0
  __int64 v10[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-20h] BYREF
  __m128i v12; // [rsp+60h] [rbp-10h] BYREF
  struct Microsoft::Diagnostics::ISettingReceiver *v13; // [rsp+80h] [rbp+10h] BYREF

  v13 = a1;
  v5 = *a4;
  v6 = *a2;
  LODWORD(v13) = 1;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v8 = *a3;
  *(_OWORD *)v11 = v5;
  WORD2(v13) = 3;
  v12 = v8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v6,
    (__int64)&v13,
    &v12,
    (__m128i *)v11,
    a5,
    (__m128i *)v10,
    0);
  return a1;
}
