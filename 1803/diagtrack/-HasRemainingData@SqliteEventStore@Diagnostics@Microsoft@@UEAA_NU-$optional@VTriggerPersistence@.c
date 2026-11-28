/*
 * XREFs of ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18003E4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18004741C (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::HasRemainingData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  int v6; // eax
  char v7; // di
  int v8; // eax

  v6 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*(Microsoft::Diagnostics::SqlConnection **)(a1 + 8));
  v7 = Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(*(_QWORD *)(a1 + 104), a2, a3);
  v8 = _Mtx_unlock((_Mtx_t)(a1 + 16));
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
