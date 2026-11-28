/*
 * XREFs of ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005AED8
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058B28 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180058818 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??4?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005957C (--4-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::SqliteTable::PrepareStatements(Microsoft::Diagnostics::SqliteTable *this)
{
  __int64 *v2; // rax
  struct sqlite3_stmt *v3; // rdx
  void *v4; // rdi
  __int64 *v5; // rax
  struct sqlite3_stmt *v6; // rdx
  void *v7; // rdi
  __int64 *v8; // rax
  struct sqlite3_stmt *v9; // rdx
  void *v10; // rdi
  __int64 *v11; // rax
  struct sqlite3_stmt *v12; // rdx
  void *v13; // rdi
  __int64 *v14; // rax
  struct sqlite3_stmt *v15; // rdx
  void *v16; // rdi
  __int64 *v17; // rax
  struct sqlite3_stmt *v18; // rdx
  void *v19; // rdi
  __int64 *v20; // rax
  struct sqlite3_stmt *v21; // rdx
  void *v22; // rdi
  __int64 *v23; // rax
  struct sqlite3_stmt *v24; // rdx
  void *v25; // rdi
  __int64 *v26; // rax
  struct sqlite3_stmt *v27; // rdx
  void *v28; // rdi
  __int64 *v29; // rax
  struct sqlite3_stmt *v30; // rdx
  void *v31; // rdi
  __int64 *v32; // rax
  struct sqlite3_stmt *v33; // rdx
  void *v34; // rbx
  void *v35[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v36[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v37[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v38[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v39[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v40[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v41[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v42[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v43[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v44[4]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v45[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v46[4]; // [rsp+178h] [rbp+70h] BYREF

  v35[1] = (void *)-2LL;
  std::string::string(
    v46,
    "SELECT RowId,TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payload,NumberOfEvent"
    "s,FileInsertionTime,StorageBufferType,Latency,Persistence, UploadFailCount FROM AsimovEvents WHERE Latency = ?1 ORDE"
    "R BY RowId ASC LIMIT 1");
  v2 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
         (__int64 *)v35,
         *((_QWORD **)this + 1),
         v46);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 5, (struct sqlite3_stmt *)v2);
  v4 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v3);
    operator delete(v4, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v45, "DELETE FROM AsimovEvents WHERE RowId = ?1;");
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
         (__int64 *)v35,
         *((_QWORD **)this + 1),
         v45);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 6, (struct sqlite3_stmt *)v5);
  v7 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v6);
    operator delete(v7, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(
    v44,
    "INSERT INTO AsimovEvents (TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payload,"
    "NumberOfEvents,FileInsertionTime, StorageBufferType,Latency,Persistence,UploadFailCount,RowSize) VALUES (?1,?2,?3,?4"
    ",?5,?6,?7,?8,?9,?10,?11,?12)");
  v8 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
         (__int64 *)v35,
         *((_QWORD **)this + 1),
         v44);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 7, (struct sqlite3_stmt *)v8);
  v10 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v9);
    operator delete(v10, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v43, "UPDATE AsimovEvents SET UploadFailCount = ?1 WHERE RowId = ?2");
  v11 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v43);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 8, (struct sqlite3_stmt *)v11);
  v13 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v12);
    operator delete(v13, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v42, "SELECT sum(RowSize) FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;");
  v14 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v42);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 9, (struct sqlite3_stmt *)v14);
  v16 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v15);
    operator delete(v16, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v41, "DELETE FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;");
  v17 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v41);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 10, (struct sqlite3_stmt *)v17);
  v19 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v18);
    operator delete(v19, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v40, "DELETE FROM AsimovEvents;");
  v20 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v40);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 11, (struct sqlite3_stmt *)v20);
  v22 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v21);
    operator delete(v22, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v39, "SELECT EXISTS (SELECT * FROM AsimovEvents LIMIT 1);");
  v23 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v39);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 12, (struct sqlite3_stmt *)v23);
  v25 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v24);
    operator delete(v25, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(
    v38,
    "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2 LIMIT 1);");
  v26 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v38);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 13, (struct sqlite3_stmt *)v26);
  v28 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v27);
    operator delete(v28, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v37, "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 LIMIT 1);");
  v29 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v37);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 14, (struct sqlite3_stmt *)v29);
  v31 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v30);
    operator delete(v31, (const struct std::nothrow_t *)0x10);
  }
  std::string::string(v36, "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Persistence = ?1 LIMIT 1);");
  v32 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,0,std::nullptr_t>>> &,std::string const &,0>(
          (__int64 *)v35,
          *((_QWORD **)this + 1),
          v36);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 15, (struct sqlite3_stmt *)v32);
  v34 = v35[0];
  if ( v35[0] )
  {
    if ( *(_QWORD *)v35[0] )
      wilp::sqlite_finalize_wrapper(*(wilp **)v35[0], v33);
    operator delete(v34, (const struct std::nothrow_t *)0x10);
  }
  std::string::_Tidy_deallocate((__int64)v36);
  std::string::_Tidy_deallocate((__int64)v37);
  std::string::_Tidy_deallocate((__int64)v38);
  std::string::_Tidy_deallocate((__int64)v39);
  std::string::_Tidy_deallocate((__int64)v40);
  std::string::_Tidy_deallocate((__int64)v41);
  std::string::_Tidy_deallocate((__int64)v42);
  std::string::_Tidy_deallocate((__int64)v43);
  std::string::_Tidy_deallocate((__int64)v44);
  std::string::_Tidy_deallocate((__int64)v45);
  std::string::_Tidy_deallocate((__int64)v46);
}
