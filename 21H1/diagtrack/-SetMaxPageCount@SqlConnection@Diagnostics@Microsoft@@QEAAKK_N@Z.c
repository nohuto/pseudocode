/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18010AFC0
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010B260 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F312C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180015370 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002CB44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18008FCE8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800BE748 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x18010AC30 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010BB4C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  char **v6; // rax
  size_t v7; // r8
  char **v8; // rax
  __int64 v9; // rax
  struct sqlite3_stmt *v10; // rdx
  const char *v11; // r9
  unsigned int v12; // ebx
  unsigned int v13; // edi
  char **v14; // rax
  size_t v15; // r8
  char **v16; // rax
  __int64 **v17; // rax
  __int64 v18; // rax
  int v19; // ebx
  struct sqlite3_stmt *v20; // rdx
  const char *v21; // r9
  int CurrentUsedPageCount; // eax
  int v23; // ecx
  _OWORD v25[2]; // [rsp+20h] [rbp-79h] BYREF
  struct sqlite3_stmt *v26; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-51h]
  _BYTE v28[32]; // [rsp+50h] [rbp-49h] BYREF
  char *v29[3]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp-11h]
  _OWORD v31[2]; // [rsp+90h] [rbp-9h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::string::string(Src, "PRAGMA max_page_count=");
  v6 = std::to_string(v29);
  v7 = (size_t)v6[2];
  if ( (unsigned __int64)v6[3] >= 0x10 )
    v6 = (char **)*v6;
  std::string::append(Src, v6, v7);
  std::string::_Tidy_deallocate(v29);
  std::string::append(Src, ";", 1uLL);
  v8 = Src;
  if ( Src[3] >= (char *)0x10 )
    v8 = (char **)Src[0];
  *(_QWORD *)&v31[0] = v8;
  *((char **)&v31[0] + 1) = Src[2];
  v25[0] = v31[0];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v26, this, (__int64)v25);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v25,
    v26,
    v27);
  v9 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v25, (__int64)v29);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v9);
  if ( (_BYTE)v30 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v29);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v25);
  v12 = *((_DWORD *)this + 2);
  if ( v12 < a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x20C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v11);
    __debugbreak();
  }
  if ( v12 == a2 )
  {
    if ( !a3 )
    {
      v13 = 40960 * a2;
      if ( v13 > 0x3200000 )
        v13 = 52428800;
      std::string::string(v29, "PRAGMA mmap_size = ");
      v14 = std::to_string((char **)v31);
      v15 = (size_t)v14[2];
      if ( (unsigned __int64)v14[3] >= 0x10 )
        v14 = (char **)*v14;
      std::string::append(v29, v14, v15);
      std::string::_Tidy_deallocate((char **)v31);
      std::string::append(v29, ";", 1uLL);
      v16 = v29;
      if ( v30 >= 0x10 )
        v16 = (char **)v29[0];
      *(_QWORD *)&v31[0] = v16;
      *((char **)&v31[0] + 1) = v29[2];
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, this, (__int64)v31);
      v17 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(v25, v31);
      v18 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v28);
      v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v18);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v28);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
      if ( v19 != v13 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x223,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v21);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        (wilp **)v25,
        v20);
      std::string::_Tidy_deallocate(v29);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v23 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)v23;
    v12 = v23;
  }
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v26,
    v10);
  std::string::_Tidy_deallocate(Src);
  return v12;
}
