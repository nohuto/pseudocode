/*
 * XREFs of ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18022BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C1E9C (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180133198 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1802329F8 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3)
{
  char v3; // si
  Microsoft::Diagnostics::SqliteEventStore *v5; // rdi
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  int v8; // eax
  const struct wil::ResultException *v9; // rbx
  wil::ResultException *v10; // [rsp+38h] [rbp-30h] BYREF
  struct _Mtx_internal_imp_t *v16; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v5 = this;
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v16 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    (__int64)&xmmword_180380CD0,
    1,
    0,
    *((unsigned int *)a2 + 28),
    *((unsigned int *)a2 + 29));
  try
  {
    Microsoft::Diagnostics::SqliteTable::DeleteTableData(
      *((Microsoft::Diagnostics::SqliteTable **)v5 + 13),
      *((_DWORD *)a2 + 28));
  }
  catch ( wil::ResultException *v10 )
  {
    v9 = v10;
    Microsoft::Diagnostics::BlackBox::LogEvent(
      (__int64)&xmmword_180380CD0,
      11,
      0,
      *((unsigned int *)a2 + 28),
      *((int *)v10 + 7));
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v9);
    v5 = this;
    v3 = a3;
    v6 = v16;
  }
  if ( v3 )
    Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v5 + 12));
  v8 = _Mtx_unlock(v6);
  if ( v8 )
    std::_Throw_C_error(v8);
}
