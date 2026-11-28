/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1802377E8
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180230E90 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ@Z @ 0x1802344DC (--$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(Microsoft::Diagnostics::SqliteStatement **this)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::SqliteStatement *v3; // rbx
  __int64 v4; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v5; // [rsp+30h] [rbp-38h]
  _BYTE v6[8]; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+58h] [rbp-10h]

  v2 = Microsoft::Diagnostics::SqliteStatement::Bind<long &>(this[6], (__int64)&v4);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v2, v6);
  if ( v8 && v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v3 = this[1];
  *((double *)v3 + 2) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(v3)
                      * 100.0
                      / (double)*((int *)v3 + 2);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteStatement *))(*(_QWORD *)*this + 144LL))(*this);
}
