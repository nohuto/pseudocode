/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003D57C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteStatement::SqliteStatement___::_1_::dtor$0 @ 0x18003C330 (_Microsoft--Diagnostics--SqliteStatement--SqliteStatement___--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::Initialize_::_1_::dtor$3 @ 0x18003EA08 (_Microsoft--Diagnostics--SqliteEventStore--Initialize_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::Initialize_::_1_::dtor$5 @ 0x18003EA20 (_Microsoft--Diagnostics--SqliteEventStore--Initialize_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::Initialize_::_1_::dtor$7 @ 0x18003EA38 (_Microsoft--Diagnostics--SqliteEventStore--Initialize_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SqlConnection::SetMaxPageCount_::_1_::dtor$2 @ 0x18003F37E (_Microsoft--Diagnostics--SqlConnection--SetMaxPageCount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteStatement::SqliteStatement_long__::_1_::dtor$0 @ 0x18004444A (_Microsoft--Diagnostics--SqliteStatement--SqliteStatement_long__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$12 @ 0x180046DE1 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$14 @ 0x180046DF9 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$16 @ 0x180046E11 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$18 @ 0x180046E29 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData_::_1_::dtor$25 @ 0x180047ABD (_Microsoft--Diagnostics--SqliteTable--DeleteLowerPriorityData_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData_::_1_::dtor$4 @ 0x180047AC9 (_Microsoft--Diagnostics--SqliteTable--DeleteLowerPriorityData_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData_::_1_::dtor$8 @ 0x180047AED (_Microsoft--Diagnostics--SqliteTable--DeleteLowerPriorityData_--_1_--dtor$8.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047AFC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$6 @ 0x180047DEA (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$8 @ 0x180047E02 (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$8.c)
 * Callees:
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>(
        wilp **a1,
        struct sqlite3_stmt *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::sqlite_finalize_wrapper(v2, a2);
}
