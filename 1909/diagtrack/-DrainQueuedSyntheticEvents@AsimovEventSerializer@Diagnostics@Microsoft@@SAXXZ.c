/*
 * XREFs of ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x18004CBFC
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801153F8 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BFFDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004F90 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents(void)
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  int v2; // eax
  int v3; // eax
  _Mtx_t v4[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  int v8; // [rsp+80h] [rbp+10h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v4,
    (struct _Mtx_internal_imp_t *)&unk_180385D18);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)&v5);
  v0 = *(_QWORD *)&xmmword_180385D68;
  v5 = *(_OWORD *)&xmmword_180385D68;
  v1 = *((_QWORD *)&xmmword_180385D68 + 1);
  v6 = unk_180385D78;
  *(_QWORD *)&xmmword_180385D68 = 0LL;
  *(_OWORD *)(&xmmword_180385D68 + 2) = 0LL;
  if ( LOBYTE(v4[1]) )
  {
    v2 = _Mtx_unlock(v4[0]);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  for ( ; v0 != v1; v0 += 1040LL )
  {
    *(_OWORD *)v4 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v8, (__int64)v4);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        48LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
        (const char *)(unsigned int)v3);
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)&v5);
}
