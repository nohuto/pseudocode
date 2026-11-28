/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$2 @ 0x1801344AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>(
    (wilp **)(a2 + 104),
    (struct sqlite3_stmt *)a2);
}
