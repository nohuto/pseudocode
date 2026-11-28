/*
 * XREFs of ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18016A2C8
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018174C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180182AB4 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B5060 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022C21C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180130460 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801507F0 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents(void)
{
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v0; // rbx
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v1; // rdi
  unsigned __int128 v2; // kr00_16
  unsigned int *v3; // rax
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v9; // [rsp+60h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)&v5, (std::_Mutex_base *)&unk_1803852F0);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
  v2 = *(_OWORD *)&xmmword_180385340;
  v1 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(v2 >> 64);
  v0 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v2;
  v6 = *(_OWORD *)&xmmword_180385340;
  v7 = qword_180385350;
  *(_OWORD *)&xmmword_180385340 = 0LL;
  qword_180385350 = 0LL;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  while ( v0 != v1 )
  {
    v5 = 0LL;
    v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v9,
           (__int64)&v5);
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v0, *v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
        (const char *)(unsigned int)v4);
    v0 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)v0 + 1040);
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
}
