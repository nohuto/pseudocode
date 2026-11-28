/*
 * XREFs of ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18022BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180133198 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180231EE0 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  Microsoft::Diagnostics::SqliteEventStore *v1; // rdi
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  wil::ResultException *v5; // [rsp+28h] [rbp-10h] BYREF
  struct _Mtx_internal_imp_t *v8; // [rsp+48h] [rbp+10h]

  v1 = this;
  v2 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v8 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  try
  {
    Microsoft::Diagnostics::SqliteTable::ClearAll(*((Microsoft::Diagnostics::SqliteTable **)v1 + 13));
  }
  catch ( wil::ResultException *v5 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(this, v5);
    v1 = this;
    v2 = v8;
  }
  Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*((Microsoft::Diagnostics::SqlConnection **)v1 + 12));
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
}
