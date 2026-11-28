/*
 * XREFs of ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800488B8
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@_N@Z @ 0x180046968 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV-$vector.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x18004641C (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??4?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004723C (--4-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::SqliteTable::PrepareStatements(wilp ***this)
{
  struct sqlite3_stmt *v2; // rax
  struct sqlite3_stmt *v3; // rdx
  void *v4; // rdi
  struct sqlite3_stmt *v5; // rax
  struct sqlite3_stmt *v6; // rdx
  void *v7; // rdi
  struct sqlite3_stmt *v8; // rax
  struct sqlite3_stmt *v9; // rdx
  void *v10; // rdi
  struct sqlite3_stmt *v11; // rax
  struct sqlite3_stmt *v12; // rdx
  void *v13; // rdi
  struct sqlite3_stmt *v14; // rax
  struct sqlite3_stmt *v15; // rdx
  void *v16; // rdi
  struct sqlite3_stmt *v17; // rax
  struct sqlite3_stmt *v18; // rdx
  void *v19; // rdi
  struct sqlite3_stmt *v20; // rax
  struct sqlite3_stmt *v21; // rdx
  void *v22; // rdi
  struct sqlite3_stmt *v23; // rax
  struct sqlite3_stmt *v24; // rdx
  void *v25; // rdi
  struct sqlite3_stmt *v26; // rax
  struct sqlite3_stmt *v27; // rdx
  void *v28; // rdi
  struct sqlite3_stmt *v29; // rax
  struct sqlite3_stmt *v30; // rdx
  void *v31; // rbx
  void *Block[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v33[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v34[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v35[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v37[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v39[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v40[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v41[4]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v42[4]; // [rsp+150h] [rbp+50h] BYREF

  Block[1] = (void *)-2LL;
  std::string::string(
    v42,
    "SELECT RowId,TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payload,NumberOfEvent"
    "s,FileInsertionTime,StorageBufferType,Latency,Persistence FROM AsimovEvents WHERE Latency = ?1 ORDER BY RowId ASC LIMIT 1");
  v2 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                Block,
                                *this,
                                v42);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 5, v2);
  v4 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v3);
    operator delete(v4);
  }
  std::string::string(v41, "DELETE FROM AsimovEvents WHERE RowId = ?1;");
  v5 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                Block,
                                *this,
                                v41);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 6, v5);
  v7 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v6);
    operator delete(v7);
  }
  std::string::string(
    v40,
    "INSERT INTO AsimovEvents (TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payload,"
    "NumberOfEvents,FileInsertionTime, StorageBufferType,Latency,Persistence,RowSize) VALUES (?1,?2,?3,?4,?5,?6,?7,?8,?9,?10,?11)");
  v8 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                Block,
                                *this,
                                v40);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 7, v8);
  v10 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v9);
    operator delete(v10);
  }
  std::string::string(v39, "SELECT sum(RowSize) FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;");
  v11 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v39);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 8, v11);
  v13 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v12);
    operator delete(v13);
  }
  std::string::string(v38, "DELETE FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;");
  v14 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v38);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 9, v14);
  v16 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v15);
    operator delete(v16);
  }
  std::string::string(v37, "DELETE FROM AsimovEvents;");
  v17 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v37);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 10, v17);
  v19 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v18);
    operator delete(v19);
  }
  std::string::string(v36, "SELECT EXISTS (SELECT * FROM AsimovEvents LIMIT 1);");
  v20 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v36);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 11, v20);
  v22 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v21);
    operator delete(v22);
  }
  std::string::string(
    v35,
    "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2 LIMIT 1);");
  v23 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 12, v23);
  v25 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v24);
    operator delete(v25);
  }
  std::string::string(v34, "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 LIMIT 1);");
  v26 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v34);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 13, v26);
  v28 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v27);
    operator delete(v28);
  }
  std::string::string(v33, "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Persistence = ?1 LIMIT 1);");
  v29 = (struct sqlite3_stmt *)std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
                                 Block,
                                 *this,
                                 v33);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=(this + 14, v29);
  v31 = Block[0];
  if ( Block[0] )
  {
    if ( *(_QWORD *)Block[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)Block[0], v30);
    operator delete(v31);
  }
  std::string::_Tidy_deallocate((__int64)v33);
  std::string::_Tidy_deallocate((__int64)v34);
  std::string::_Tidy_deallocate((__int64)v35);
  std::string::_Tidy_deallocate((__int64)v36);
  std::string::_Tidy_deallocate((__int64)v37);
  std::string::_Tidy_deallocate((__int64)v38);
  std::string::_Tidy_deallocate((__int64)v39);
  std::string::_Tidy_deallocate((__int64)v40);
  std::string::_Tidy_deallocate((__int64)v41);
  std::string::_Tidy_deallocate((__int64)v42);
}
