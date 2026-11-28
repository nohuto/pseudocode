/*
 * XREFs of ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180231940
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAJ0@Z @ 0x1802345A4 (--$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAJ0@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  char v3; // si
  Microsoft::Diagnostics::SqliteEventStore *v4; // rdi
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  struct _Mtx_internal_imp_t *v9; // [rsp+20h] [rbp-78h]
  wil::ResultException *v11; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-58h]
  _BYTE v13[8]; // [rsp+50h] [rbp-48h] BYREF
  std::_Ref_count_base *v14; // [rsp+58h] [rbp-40h]
  char v15; // [rsp+68h] [rbp-30h]

  v3 = a3;
  v4 = this;
  v5 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v9 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v6 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  try
  {
    v7 = Microsoft::Diagnostics::SqliteStatement::Bind<long,long>(*(Microsoft::Diagnostics::SqliteStatement **)(*((_QWORD *)v4 + 13) + 64LL));
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, v13);
    if ( v15 && v14 )
      std::_Ref_count_base::_Decref(v14);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  catch ( wil::ResultException *v11 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v11);
    v4 = this;
    v3 = a3;
    v5 = v9;
  }
  if ( v3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v4 + 12));
  v8 = _Mtx_unlock(v5);
  if ( v8 )
    std::_Throw_C_error(v8);
}
