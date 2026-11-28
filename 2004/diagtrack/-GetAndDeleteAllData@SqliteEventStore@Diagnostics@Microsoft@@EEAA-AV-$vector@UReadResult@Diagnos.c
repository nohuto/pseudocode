/*
 * XREFs of ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180267F60
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079CD0 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180268004 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData(
        Microsoft::Diagnostics::SqlConnection **this,
        _QWORD *a2)
{
  std::_Mutex_base *v4; // rbx
  char *v5; // r14
  __int64 v6; // rbp

  v4 = (std::_Mutex_base *)(this + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 1));
  Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(this[12]);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = (char *)&unk_1802F10A0;
  v6 = 3LL;
  do
  {
    Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency((Microsoft::Diagnostics::SqliteEventStore *)this);
    ++v5;
    --v6;
  }
  while ( v6 );
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  std::_Mutex_base::unlock(v4);
  return a2;
}
