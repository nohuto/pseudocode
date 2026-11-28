/*
 * XREFs of ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015AE18
 * Callers:
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180267B60 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$4 @ 0x1802AD62A (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$4.c)
 * Callees:
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180267D0C (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(
        Microsoft::Diagnostics::SqliteTable **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::SqliteTable *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v2, a2);
  return result;
}
