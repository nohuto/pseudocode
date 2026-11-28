/*
 * XREFs of ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x1800414EC
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800062F4 (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 */

// Hidden C++ exception states: #wind=2
void Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents(void)
{
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v0; // rbx
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v1; // rdi
  unsigned __int128 v2; // kr00_16
  int v3; // eax
  int v4; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-30h] BYREF
  char v6; // [rsp+30h] [rbp-28h]
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (struct _Mtx_internal_imp_t *)&unk_1802D6258);
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)&v7);
  v2 = *(_OWORD *)&xmmword_1802D62A8;
  v1 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(v2 >> 64);
  v0 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v2;
  v7 = *(_OWORD *)&xmmword_1802D62A8;
  v8 = qword_1802D62B8;
  *(_OWORD *)&xmmword_1802D62A8 = 0LL;
  qword_1802D62B8 = 0LL;
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  while ( v0 != v1 )
  {
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v0, 1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        48LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
        (const char *)(unsigned int)v4);
    v0 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)v0 + 728);
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((__int64)&v7);
}
