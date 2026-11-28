/*
 * XREFs of ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180132EFC
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180130D34 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004BCA8 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004CC78 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18004EA44 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?ThrowIfStepNotRowOrDone@@YAXJ@Z @ 0x18004F168 (-ThrowIfStepNotRowOrDone@@YAXJ@Z.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180050E80 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801338F4 (-PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013588C (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  wilp *v4; // rax
  char *v5; // rdx
  __int64 v6; // rcx
  Microsoft::Diagnostics::SqlConnection **v7; // rdi
  wilp **v8; // rbx
  struct sqlite3 *v9; // rdx
  __int64 v10; // rax
  signed int v11; // eax
  struct sqlite3_stmt *v12; // rdx
  __int64 v13; // rax
  signed int v14; // eax
  struct sqlite3_stmt *v15; // rdx
  __int64 v16; // rax
  signed int v17; // eax
  struct sqlite3_stmt *v18; // rdx
  __int64 v19; // rax
  signed int v20; // eax
  struct sqlite3_stmt *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  signed int v24; // eax
  struct sqlite3_stmt *v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  signed int v28; // eax
  struct sqlite3_stmt *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  signed int v32; // eax
  struct sqlite3_stmt *v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rax
  signed int v36; // eax
  struct sqlite3_stmt *v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rax
  signed int v40; // eax
  struct sqlite3_stmt *v41; // rdx
  _QWORD *v42; // rcx
  __int64 v43; // rax
  signed int v44; // eax
  struct sqlite3_stmt *v45; // rdx
  _QWORD *v46; // rcx
  __int64 v47; // rax
  signed int v48; // eax
  struct sqlite3_stmt *v49; // rdx
  int v50[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v51; // [rsp+30h] [rbp-D8h]
  wilp *v52[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v53[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v54[4]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v55[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v56[4]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v57[4]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v58[4]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v59[4]; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v52[2] = (wilp *)-2LL;
  v4 = (wilp *)operator new(0x40uLL);
  v52[0] = v4;
  v5 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 1);
  v6 = *((_QWORD *)this + 3);
  *(_QWORD *)&v50[2] = v5;
  v51 = v6;
  v52[0] = (wilp *)Microsoft::Diagnostics::SqlConnection::SqlConnection((__int64)v4, (__m128i *)&v50[2], a2);
  v7 = (Microsoft::Diagnostics::SqlConnection **)((char *)this + 40);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=((wilp ***)this + 5, (wilp ***)v52);
  v8 = (wilp **)v52[0];
  if ( v52[0] )
  {
    std::wstring::_Tidy_deallocate((__int64)v52[0] + 32);
    if ( *v8 )
      wilp::sqlite_close_wrapper(*v8, v9);
    operator delete(v8, (const struct std::nothrow_t *)0x40);
  }
  *(_QWORD *)&v50[2] = "PRAGMA journal_mode = WAL;";
  v51 = 26LL;
  v10 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v10 + 8) = 0;
  v11 = sqlite3_step(*(_QWORD *)v10);
  if ( v11 > 0 )
    v11 = (unsigned __int16)v11 | 0x87AF0000;
  ThrowIfStepNotRowOrDone((char *)(unsigned int)v11);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v12);
  *(_QWORD *)&v50[2] = "PRAGMA synchronous = NORMAL;";
  v51 = 28LL;
  v13 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v13 + 8) = 0;
  v14 = sqlite3_step(*(_QWORD *)v13);
  if ( v14 > 0 )
    v14 = (unsigned __int16)v14 | 0x87AF0000;
  ThrowIfStepNotRowOrDone((char *)(unsigned int)v14);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v15);
  *(_QWORD *)&v50[2] = "PRAGMA wal_autocheckpoint = 0;";
  v51 = 30LL;
  v16 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v16 + 8) = 0;
  v17 = sqlite3_step(*(_QWORD *)v16);
  if ( v17 > 0 )
    v17 = (unsigned __int16)v17 | 0x87AF0000;
  ThrowIfStepNotRowOrDone((char *)(unsigned int)v17);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v18);
  *(_QWORD *)&v50[2] = "PRAGMA journal_size_limit = 0;";
  v51 = 30LL;
  v19 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v19 + 8) = 0;
  v20 = sqlite3_step(*(_QWORD *)v19);
  if ( v20 > 0 )
    v20 = (unsigned __int16)v20 | 0x87AF0000;
  ThrowIfStepNotRowOrDone((char *)(unsigned int)v20);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v21);
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(*v7, 0x4000u, *((_QWORD *)this + 3) == 0LL);
  std::string::string(
    v59,
    "CREATE TABLE IF NOT EXISTS Scenarios (Hash                                   INTEGER PRIMARY KEY NOT NULL,NamespaceH"
    "ash                          INTEGER,BinaryRepresentation                   BLOB)");
  v22 = v59;
  if ( v59[3] >= 0x10uLL )
    v22 = (_QWORD *)v59[0];
  *(_QWORD *)&v50[2] = v22;
  v51 = v59[2];
  v23 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v23 + 8) = 0;
  v24 = sqlite3_step(*(_QWORD *)v23);
  if ( v24 > 0 )
    v24 = (unsigned __int16)v24 | 0x87AF0000;
  if ( v24 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      119LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v25);
  std::string::string(
    v58,
    "CREATE TABLE IF NOT EXISTS Triggers (Hash                                   INTEGER PRIMARY KEY NOT NULL,Type       "
    "                            INTEGER,RefCount                               INTEGER,BinaryRepresentation                   BLOB)");
  v26 = v58;
  if ( v58[3] >= 0x10uLL )
    v26 = (_QWORD *)v58[0];
  *(_QWORD *)&v50[2] = v26;
  v51 = v58[2];
  v27 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v27 + 8) = 0;
  v28 = sqlite3_step(*(_QWORD *)v27);
  if ( v28 > 0 )
    v28 = (unsigned __int16)v28 | 0x87AF0000;
  if ( v28 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      126LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v29);
  std::string::string(
    v57,
    "CREATE TABLE IF NOT EXISTS Filters (Hash                                   INTEGER PRIMARY KEY NOT NULL,Type        "
    "                           INTEGER,RefCount                               INTEGER,BinaryRepresentation                   BLOB)");
  v30 = v57;
  if ( v57[3] >= 0x10uLL )
    v30 = (_QWORD *)v57[0];
  *(_QWORD *)&v50[2] = v30;
  v51 = v57[2];
  v31 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v31 + 8) = 0;
  v32 = sqlite3_step(*(_QWORD *)v31);
  if ( v32 > 0 )
    v32 = (unsigned __int16)v32 | 0x87AF0000;
  if ( v32 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      133LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v33);
  std::string::string(
    v56,
    "CREATE TABLE IF NOT EXISTS Actions (Hash                                   INTEGER PRIMARY KEY NOT NULL,Type        "
    "                           INTEGER,RefCount                               INTEGER,BinaryRepresentation                   BLOB)");
  v34 = v56;
  if ( v56[3] >= 0x10uLL )
    v34 = (_QWORD *)v56[0];
  *(_QWORD *)&v50[2] = v34;
  v51 = v56[2];
  v35 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v35 + 8) = 0;
  v36 = sqlite3_step(*(_QWORD *)v35);
  if ( v36 > 0 )
    v36 = (unsigned __int16)v36 | 0x87AF0000;
  if ( v36 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v37);
  std::string::string(
    v55,
    "CREATE TABLE IF NOT EXISTS TraceProfiles (Hash                                   INTEGER PRIMARY KEY NOT NULL,Type  "
    "                                 INTEGER,RefCount                               INTEGER,BinaryRepresentation        "
    "           BLOB)");
  v38 = v55;
  if ( v55[3] >= 0x10uLL )
    v38 = (_QWORD *)v55[0];
  *(_QWORD *)&v50[2] = v38;
  v51 = v55[2];
  v39 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v39 + 8) = 0;
  v40 = sqlite3_step(*(_QWORD *)v39);
  if ( v40 > 0 )
    v40 = (unsigned __int16)v40 | 0x87AF0000;
  if ( v40 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      147LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v41);
  std::string::string(
    v54,
    "CREATE TABLE IF NOT EXISTS ScenarioStateModels (Hash                                   INTEGER PRIMARY KEY NOT NULL,"
    "RefCount                               INTEGER,BinaryRepresentation                   BLOB)");
  v42 = v54;
  if ( v54[3] >= 0x10uLL )
    v42 = (_QWORD *)v54[0];
  *(_QWORD *)&v50[2] = v42;
  v51 = v54[2];
  v43 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v43 + 8) = 0;
  v44 = sqlite3_step(*(_QWORD *)v43);
  if ( v44 > 0 )
    v44 = (unsigned __int16)v44 | 0x87AF0000;
  if ( v44 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      153LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v45);
  std::string::string(
    v53,
    "CREATE TABLE IF NOT EXISTS Transitions (Hash                                   INTEGER PRIMARY KEY NOT NULL,RefCount"
    "                               INTEGER,BinaryRepresentation                   BLOB)");
  v46 = v53;
  if ( v53[3] >= 0x10uLL )
    v46 = (_QWORD *)v53[0];
  *(_QWORD *)&v50[2] = v46;
  v51 = v53[2];
  v47 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, *v7, (__int64)&v50[2]);
  *(_DWORD *)(v47 + 8) = 0;
  v48 = sqlite3_step(*(_QWORD *)v47);
  if ( v48 > 0 )
    v48 = (unsigned __int16)v48 | 0x87AF0000;
  if ( v48 != -2018574235 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      159LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070585LL);
  if ( v52[0] )
    wilp::sqlite_finalize_wrapper(v52[0], v49);
  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(this);
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(this);
  std::string::_Tidy_deallocate((__int64)v53);
  std::string::_Tidy_deallocate((__int64)v54);
  std::string::_Tidy_deallocate((__int64)v55);
  std::string::_Tidy_deallocate((__int64)v56);
  std::string::_Tidy_deallocate((__int64)v57);
  std::string::_Tidy_deallocate((__int64)v58);
  std::string::_Tidy_deallocate((__int64)v59);
}
