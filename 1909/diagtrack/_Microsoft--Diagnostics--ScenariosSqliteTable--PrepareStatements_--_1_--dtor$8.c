/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements_::_1_::dtor$8 @ 0x18013626B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(
    (wilp ***)(a2 + 152),
    (struct sqlite3_stmt *)a2);
}
