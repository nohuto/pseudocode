/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$10 @ 0x18005926C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(
    (wilp ***)(*(_QWORD *)(a2 + 208) + 112LL),
    (struct sqlite3_stmt *)a2);
}
