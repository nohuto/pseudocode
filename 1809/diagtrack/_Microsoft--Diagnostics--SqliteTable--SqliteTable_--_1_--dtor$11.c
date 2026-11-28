/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$11 @ 0x18005927C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(
    (wilp ***)(*(_QWORD *)(a2 + 208) + 120LL),
    (struct sqlite3_stmt *)a2);
}
