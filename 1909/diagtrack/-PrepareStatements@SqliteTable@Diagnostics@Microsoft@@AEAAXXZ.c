/*
 * XREFs of ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180238224
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180236048 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??4?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180236838 (--4-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::SqliteTable::PrepareStatements(Microsoft::Diagnostics::SqliteTable *this)
{
  _QWORD *v2; // rbx
  struct sqlite3_stmt *v3; // rdx
  void *v4; // rbx
  _QWORD *v5; // rbx
  struct sqlite3_stmt *v6; // rdx
  void *v7; // rbx
  _QWORD *v8; // rbx
  struct sqlite3_stmt *v9; // rdx
  void *v10; // rbx
  _QWORD *v11; // rbx
  struct sqlite3_stmt *v12; // rdx
  void *v13; // rbx
  _QWORD *v14; // rbx
  struct sqlite3_stmt *v15; // rdx
  void *v16; // rbx
  _QWORD *v17; // rbx
  struct sqlite3_stmt *v18; // rdx
  void *v19; // rbx
  _QWORD *v20; // rbx
  struct sqlite3_stmt *v21; // rdx
  void *v22; // rbx
  _QWORD *v23; // rbx
  struct sqlite3_stmt *v24; // rdx
  void *v25; // rbx
  _QWORD *v26; // rbx
  struct sqlite3_stmt *v27; // rdx
  void *v28; // rbx
  _QWORD *v29; // rbx
  struct sqlite3_stmt *v30; // rdx
  void *v31; // rbx
  _QWORD *v32; // rbx
  struct sqlite3_stmt *v33; // rdx
  void *v34; // rbx
  const char *v35; // [rsp+30h] [rbp-10h] BYREF
  __int64 v36; // [rsp+38h] [rbp-8h]
  void *v37; // [rsp+60h] [rbp+20h] BYREF

  v35 = "SELECT RowId,TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payload,NumberOfE"
        "vents,FileInsertionTime,StorageBufferType,UploadFailCount FROM AsimovEvents WHERE Latency = ?1 ORDER BY RowId ASC LIMIT 1";
  v36 = 233LL;
  v2 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v2, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 5, (struct sqlite3_stmt *)&v37);
  v4 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v3);
    operator delete(v4);
  }
  v35 = "DELETE FROM AsimovEvents WHERE RowId = ?1;";
  v36 = 42LL;
  v5 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v5, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 6, (struct sqlite3_stmt *)&v37);
  v7 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v6);
    operator delete(v7);
  }
  v35 = "INSERT INTO AsimovEvents (TicketHeaderContainsXToken,UTF8TicketHeader,UTF8ApiKeyHeader,MonitoredEventCounts,Payl"
        "oad,NumberOfEvents,FileInsertionTime, StorageBufferType,Latency,Persistence,UploadFailCount,RowSize) VALUES (?1,"
        "?2,?3,?4,?5,?6,?7,?8,?9,?10,?11,?12)";
  v36 = 260LL;
  v8 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v8, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 7, (struct sqlite3_stmt *)&v37);
  v10 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v9);
    operator delete(v10);
  }
  v35 = "UPDATE AsimovEvents SET UploadFailCount = ?1 WHERE RowId = ?2";
  v36 = 61LL;
  v11 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v11, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 8, (struct sqlite3_stmt *)&v37);
  v13 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v12);
    operator delete(v13);
  }
  v35 = "DELETE FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2;";
  v36 = 65LL;
  v14 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v14, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 9, (struct sqlite3_stmt *)&v37);
  v16 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v15);
    operator delete(v16);
  }
  v35 = "DELETE FROM AsimovEvents;";
  v36 = 25LL;
  v17 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v17, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 10, (struct sqlite3_stmt *)&v37);
  v19 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v18);
    operator delete(v19);
  }
  v35 = "SELECT EXISTS (SELECT * FROM AsimovEvents LIMIT 1);";
  v36 = 51LL;
  v20 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v20, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 11, (struct sqlite3_stmt *)&v37);
  v22 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v21);
    operator delete(v22);
  }
  v35 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 AND Persistence = ?2 LIMIT 1);";
  v36 = 91LL;
  v23 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v23, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 12, (struct sqlite3_stmt *)&v37);
  v25 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v24);
    operator delete(v25);
  }
  v35 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Latency = ?1 LIMIT 1);";
  v36 = 70LL;
  v26 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v26, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 13, (struct sqlite3_stmt *)&v37);
  v28 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v27);
    operator delete(v28);
  }
  v35 = "SELECT EXISTS (SELECT * FROM AsimovEvents WHERE Persistence = ?1 LIMIT 1);";
  v36 = 74LL;
  v29 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v29, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 14, (struct sqlite3_stmt *)&v37);
  v31 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v30);
    operator delete(v31);
  }
  v35 = "SELECT Latency, Persistence, RowId FROM AsimovEvents ORDER BY Latency ASC, Persistence ASC, RowId ASC LIMIT 50;";
  v36 = 111LL;
  v32 = (_QWORD *)*((_QWORD *)this + 1);
  v37 = operator new(0x10uLL);
  v37 = (void *)Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v37, v32, (__int64)&v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::operator=((wilp ***)this + 15, (struct sqlite3_stmt *)&v37);
  v34 = v37;
  if ( v37 )
  {
    if ( *(_QWORD *)v37 )
      wilp::sqlite_finalize_wrapper(*(wilp **)v37, v33);
    operator delete(v34);
  }
}
