/*
 * XREFs of ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180266050
 * Callers:
 *     ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802661B0 (--_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088E08 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x1800E8090 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180161374 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180161458 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(
        Microsoft::Diagnostics::SqlConnection **this)
{
  char *v2; // rbx
  __int64 v3; // rsi
  unsigned int v4; // edx

  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::SqliteEventStore::`vftable';
  v2 = (char *)&unk_1802EA2A0;
  v3 = 3LL;
  do
  {
    Microsoft::Diagnostics::SqliteEventStore::FlushPreCompressBuffers((__int64)this, *v2++);
    --v3;
  }
  while ( v3 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))this + 23);
  std::vector<unsigned char>::_Tidy((__int64)(this + 20));
  std::wstring::_Tidy_deallocate((__int64)(this + 14));
  std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(this + 13, v4);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(this + 12);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (Microsoft::Diagnostics::SqlConnection *)&Microsoft::Diagnostics::IEventStore::`vftable';
}
