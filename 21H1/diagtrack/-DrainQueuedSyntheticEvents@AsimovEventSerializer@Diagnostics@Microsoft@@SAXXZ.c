/*
 * XREFs of ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18017AD18
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801916B4 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B7290 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022CB8C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180138424 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015F29C (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents(void)
{
  Microsoft::Diagnostics::IAsimovEvent *v0; // rbx
  Microsoft::Diagnostics::IAsimovEvent *v1; // rdi
  unsigned __int128 v2; // kr00_16
  int *v3; // rax
  int v4; // eax
  __int128 v5; // [rsp+20h] [rbp-30h] BYREF
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v9; // [rsp+60h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)&v5, (std::_Mutex_base *)&unk_180380170);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
  v2 = *(_OWORD *)&xmmword_1803801C0;
  v1 = (Microsoft::Diagnostics::IAsimovEvent *)(v2 >> 64);
  v0 = (Microsoft::Diagnostics::IAsimovEvent *)v2;
  v6 = *(_OWORD *)&xmmword_1803801C0;
  v7 = qword_1803801D0;
  *(_OWORD *)&xmmword_1803801C0 = 0LL;
  qword_1803801D0 = 0LL;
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
    v0 = (Microsoft::Diagnostics::IAsimovEvent *)((char *)v0 + 1040);
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char **)&v6);
}
