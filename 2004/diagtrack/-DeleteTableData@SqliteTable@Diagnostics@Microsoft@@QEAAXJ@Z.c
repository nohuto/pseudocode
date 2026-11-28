/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18006C178
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18006C220 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(Microsoft::Diagnostics::SqliteTable *this, int a2)
{
  unsigned int *v3; // rbx
  __int64 v4; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (unsigned int *)*((_QWORD *)this + 6);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v3, 1, a2);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v5,
    *(struct sqlite3_stmt **)v3,
    v3[2]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v5, v6);
  if ( v6[24] )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v6);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v5);
  v4 = *((_QWORD *)this + 1);
  *(double *)(v4 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v4)
                       * 100.0
                       / (double)*(int *)(v4 + 8);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*(Microsoft::Diagnostics::SqliteEventStore **)this);
}
