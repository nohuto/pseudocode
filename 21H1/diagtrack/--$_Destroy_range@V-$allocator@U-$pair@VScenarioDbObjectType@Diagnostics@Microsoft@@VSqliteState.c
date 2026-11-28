/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@0AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1801F1534
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1801F1570 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@PEAU12@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1801F1A6C (--$_Uninitialized_move@PEAU-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801F26C0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     _std::vector_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement__std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement_____::_Emplace_reallocate_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_Microsoft::Diagnostics::SqliteStatement____::_1_::catch$2 @ 0x1802BF0F5 (_std--vector_std--pair_Microsoft--Diagnostics--ScenarioDbObjectType_Microsoft--Diagnostics--Sqli.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
        struct sqlite3_stmt *a1,
        struct sqlite3_stmt *a2)
{
  struct sqlite3_stmt *v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        (wilp **)v3 + 1,
        a2);
      v3 = (struct sqlite3_stmt *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
