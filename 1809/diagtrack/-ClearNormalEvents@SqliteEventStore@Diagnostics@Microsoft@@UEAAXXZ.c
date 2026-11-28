/*
 * XREFs of ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004D420
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004D4B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180059A5C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents(Microsoft::Diagnostics::SqliteTable **this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax

  v2 = (struct _Mtx_internal_imp_t *)(this + 1);
  v3 = _Mtx_lock((_Mtx_t)(this + 1));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_180344980, 3LL, 0LL, 0LL, 0LL);
  Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(this[13]);
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[12]);
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
}
