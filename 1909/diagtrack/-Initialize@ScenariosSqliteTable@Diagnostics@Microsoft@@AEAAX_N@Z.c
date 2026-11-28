/*
 * XREFs of ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131A38 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801365BC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131D40 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132350 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x1801329C0 (_lambda_9eebd1f9befcd700829caae941aed913_--operator().c)
 *     ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x180135054 (-PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180136E90 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x1801383A4 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  void *v4; // rax
  char *v5; // r8
  __int64 v6; // rcx
  wilp **v7; // rbx
  struct sqlite3 *v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  void *v10; // [rsp+50h] [rbp+10h] BYREF

  v4 = operator new(0x40uLL);
  v10 = v4;
  v5 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 1);
  v6 = *((_QWORD *)this + 3);
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v6;
  v10 = (void *)Microsoft::Diagnostics::SqlConnection::SqlConnection((__int64)v4, (__int64)&v9, a2);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=((wilp ***)this + 5, (wilp ***)&v10);
  v7 = (wilp **)v10;
  if ( v10 )
  {
    std::wstring::_Tidy_deallocate((__int64)v10 + 32);
    if ( *v7 )
      wilp::sqlite_close_wrapper(*v7, v8);
    operator delete(v7);
  }
  v10 = this;
  *(_QWORD *)&v9 = "PRAGMA journal_mode = WAL;";
  *((_QWORD *)&v9 + 1) = 26LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "PRAGMA synchronous = NORMAL;";
  *((_QWORD *)&v9 + 1) = 28LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "PRAGMA wal_autocheckpoint = 0;";
  *((_QWORD *)&v9 + 1) = 30LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "PRAGMA journal_size_limit = 0;";
  *((_QWORD *)&v9 + 1) = 30LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
    *((Microsoft::Diagnostics::SqlConnection **)this + 5),
    0x4000u,
    *((_QWORD *)this + 3) == 0LL);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS Scenarios (Hash                                   INTEGER PRIMARY KEY NOT "
                   "NULL,NamespaceHash                          INTEGER,BinaryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 197LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS Triggers (Hash                                   INTEGER PRIMARY KEY NOT N"
                   "ULL,Type                                   INTEGER,RefCount                               INTEGER,Bin"
                   "aryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 243LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS Filters (Hash                                   INTEGER PRIMARY KEY NOT NU"
                   "LL,Type                                   INTEGER,RefCount                               INTEGER,Bina"
                   "ryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 242LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS Actions (Hash                                   INTEGER PRIMARY KEY NOT NU"
                   "LL,Type                                   INTEGER,RefCount                               INTEGER,Bina"
                   "ryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 242LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS TraceProfiles (Hash                                   INTEGER PRIMARY KEY "
                   "NOT NULL,Type                                   INTEGER,RefCount                               INTEGE"
                   "R,BinaryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 248LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS ScenarioStateModels (Hash                                   INTEGER PRIMAR"
                   "Y KEY NOT NULL,RefCount                               INTEGER,BinaryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 207LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  *(_QWORD *)&v9 = "CREATE TABLE IF NOT EXISTS Transitions (Hash                                   INTEGER PRIMARY KEY NO"
                   "T NULL,RefCount                               INTEGER,BinaryRepresentation                   BLOB)";
  *((_QWORD *)&v9 + 1) = 199LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v10, &v9);
  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(this);
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(this);
}
