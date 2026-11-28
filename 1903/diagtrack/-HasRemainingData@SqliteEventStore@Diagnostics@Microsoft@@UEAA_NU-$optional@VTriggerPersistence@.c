/*
 * XREFs of ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18022C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180133198 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180231CDC (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteEventStore::HasRemainingData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char v8; // di
  int v9; // eax
  int v11; // eax
  wil::ResultException *v12; // [rsp+28h] [rbp-20h] BYREF
  struct _Mtx_internal_imp_t *v14; // [rsp+68h] [rbp+20h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v14 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 96));
  try
  {
    v8 = Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(*(_QWORD *)(a1 + 104), a2, a3);
    v9 = _Mtx_unlock(v6);
  }
  catch ( wil::ResultException *v12 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v12);
    v11 = _Mtx_unlock(v14);
    if ( v11 )
      std::_Throw_C_error(v11);
    return 0;
  }
  if ( v9 )
    std::_Throw_C_error(v9);
  return v8;
}
