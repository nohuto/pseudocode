/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$8 @ 0x180236671
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(
    (wilp ***)(*(_QWORD *)(a2 + 192) + 96LL),
    (struct sqlite3_stmt *)a2);
}
