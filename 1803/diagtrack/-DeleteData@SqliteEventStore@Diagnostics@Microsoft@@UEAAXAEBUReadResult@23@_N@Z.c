/*
 * XREFs of ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18003DD24 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1StatementResetGuard@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047160 (--1StatementResetGuard@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C (-OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A4E70 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // rsi
  signed int v9; // eax
  int v10; // eax
  Microsoft::Diagnostics::SqliteStatement *v11; // [rsp+70h] [rbp+8h] BYREF
  char *v12; // [rsp+78h] [rbp+10h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 16);
  v12 = (char *)this + 16;
  v7 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 16));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    &xmmword_1802D62C0,
    1LL,
    0LL,
    *((unsigned int *)a2 + 28),
    *((unsigned int *)a2 + 29));
  v8 = *((_QWORD *)this + 13);
  v11 = *(Microsoft::Diagnostics::SqliteStatement **)(v8 + 48);
  Microsoft::Diagnostics::SqliteStatement::Bind(v11, 1, *((int *)a2 + 28));
  v9 = sqlite3_step(**(_QWORD **)(v8 + 48));
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x87AF0000;
  if ( v9 == -2018574235 )
  {
    Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(*(Microsoft::Diagnostics::SqlConnection **)v8);
    Microsoft::Diagnostics::SqliteTable::OnUsageChange((Microsoft::Diagnostics::SqliteTable *)v8);
  }
  Microsoft::Diagnostics::StatementResetGuard::~StatementResetGuard((Microsoft::Diagnostics::StatementResetGuard *)&v11);
  if ( a3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)this
                                                                      + 1));
  v10 = _Mtx_unlock(v6);
  if ( v10 )
    std::_Throw_C_error(v10);
}
