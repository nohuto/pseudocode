/*
 * XREFs of ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180125660
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1801256DC (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SqliteEventStore::HasRemainingData(Microsoft::Diagnostics::SqlConnection **a1)
{
  std::_Mutex_base *v2; // rbx
  char v3; // di
  std::_Mutex_base *v4; // rcx
  wil::ResultException *v6; // [rsp+20h] [rbp-28h] BYREF
  std::_Mutex_base *v8; // [rsp+68h] [rbp+20h]

  v2 = (std::_Mutex_base *)(a1 + 1);
  v8 = (std::_Mutex_base *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(a1[12]);
  try
  {
    v3 = Microsoft::Diagnostics::SqliteTable::CheckForRemainingData();
    v4 = v2;
  }
  catch ( wil::ResultException *v6 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v6);
    std::_Mutex_base::unlock(v8);
    return 0;
  }
  std::_Mutex_base::unlock(v4);
  return v3;
}
