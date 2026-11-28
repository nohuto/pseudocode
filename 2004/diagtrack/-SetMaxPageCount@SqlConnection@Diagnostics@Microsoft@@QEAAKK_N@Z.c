/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180104E70
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180105110 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F19DC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18003EB38 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003EBF0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B5D0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800A67F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x180104AE0 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18014E7C0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // r8
  char **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct sqlite3_stmt *v12; // rdx
  const char *v13; // r9
  unsigned int v14; // ebx
  unsigned int v15; // edi
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  char **v18; // rax
  __int64 **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // ebx
  struct sqlite3_stmt *v24; // rdx
  const char *v25; // r9
  int CurrentUsedPageCount; // eax
  int v27; // ecx
  _OWORD v29[2]; // [rsp+20h] [rbp-79h] BYREF
  struct sqlite3_stmt *v30; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v31; // [rsp+48h] [rbp-51h]
  _BYTE v32[32]; // [rsp+50h] [rbp-49h] BYREF
  char *v33[3]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v34; // [rsp+88h] [rbp-11h]
  _OWORD v35[2]; // [rsp+90h] [rbp-9h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::string::string(Src, "PRAGMA max_page_count=");
  v6 = std::to_string(v33);
  v7 = v6[2];
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  std::string::append((const void **)Src, v6, v7);
  std::string::_Tidy_deallocate(v33);
  std::string::append((const void **)Src, ";", 1uLL);
  v8 = Src;
  if ( Src[3] >= (char *)0x10 )
    v8 = (char **)Src[0];
  *(_QWORD *)&v35[0] = v8;
  *((char **)&v35[0] + 1) = Src[2];
  v29[0] = v35[0];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v30, this, (__int64)v29);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v29,
    v30,
    v31);
  v9 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v29, (__int64)v33);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v9, v10, v11);
  if ( (_BYTE)v34 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v29);
  v14 = *((_DWORD *)this + 2);
  if ( v14 < a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x20C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v13);
    __debugbreak();
  }
  if ( v14 == a2 )
  {
    if ( !a3 )
    {
      v15 = 40960 * a2;
      if ( v15 > 0x3200000 )
        v15 = 52428800;
      std::string::string(v33, "PRAGMA mmap_size = ");
      v16 = std::to_string(v35);
      v17 = v16[2];
      if ( v16[3] >= 0x10uLL )
        v16 = (_QWORD *)*v16;
      std::string::append((const void **)v33, v16, v17);
      std::string::_Tidy_deallocate((char **)v35);
      std::string::append((const void **)v33, ";", 1uLL);
      v18 = v33;
      if ( v34 >= 0x10 )
        v18 = (char **)v33[0];
      *(_QWORD *)&v35[0] = v18;
      *((char **)&v35[0] + 1) = v33[2];
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v29, this, (__int64)v35);
      v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(v29, v35);
      v20 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v32);
      v23 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v20, v21, v22);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v32);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v35);
      if ( v23 != v15 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x223,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v25);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        (wilp **)v29,
        v24);
      std::string::_Tidy_deallocate(v33);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v27 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)v27;
    v14 = v27;
  }
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v30,
    v12);
  std::string::_Tidy_deallocate(Src);
  return v14;
}
