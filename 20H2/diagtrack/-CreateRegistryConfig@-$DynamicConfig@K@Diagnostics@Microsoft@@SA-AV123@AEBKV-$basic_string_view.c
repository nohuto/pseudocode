/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179988 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017B88C (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18017E910 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180182040 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019D5F8 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019E0A4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5DB0 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AD7B4 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B37AC (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF020 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E6F60 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D0C (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E58 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022700C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802294A4 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180250254 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180257A44 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E4034 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        __int64 a1,
        int *a2,
        __m128i *a3,
        __m128i *a4,
        char a5)
{
  __m128i v6; // xmm1
  int v7; // edx
  __m128i v9; // [rsp+40h] [rbp-38h] BYREF
  __m128i v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+60h] [rbp-18h] BYREF
  __int64 v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = a1;
  v6 = *a3;
  v7 = *a2;
  v10 = *a4;
  v9 = 0uLL;
  v11 = v6;
  WORD2(v12) = 3;
  LODWORD(v12) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v7,
    (__int64)&v12,
    &v11,
    &v10,
    a5,
    &v9,
    0);
  return a1;
}
