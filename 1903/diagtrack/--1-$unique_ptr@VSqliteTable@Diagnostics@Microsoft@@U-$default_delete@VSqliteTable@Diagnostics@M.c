/*
 * XREFs of ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B4F8
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$4 @ 0x18022B2D1 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B808 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(
        Microsoft::Diagnostics::SqliteTable **a1)
{
  Microsoft::Diagnostics::SqliteTable *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(*a1);
    operator delete(v1);
  }
}
