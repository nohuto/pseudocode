/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x18009E0CC
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009E018 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F116C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180020FC8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008F120 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18008F1D8 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18009D20C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x18014B1B0 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // r14
  _QWORD *v7; // rax
  size_t v8; // r8
  char **v9; // rax
  __int64 v10; // rax
  struct sqlite3_stmt *v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // ebx
  unsigned int v15; // edi
  _QWORD *v16; // rax
  size_t v17; // r8
  char **v18; // rax
  __int64 **v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  struct sqlite3_stmt *v22; // rdx
  const char *v23; // r9
  int CurrentUsedPageCount; // eax
  int v25; // ecx
  _OWORD v27[2]; // [rsp+20h] [rbp-79h] BYREF
  struct sqlite3_stmt *v28; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-51h]
  _BYTE v30[32]; // [rsp+50h] [rbp-49h] BYREF
  char *v31[3]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v32; // [rsp+88h] [rbp-11h]
  _OWORD v33[2]; // [rsp+90h] [rbp-9h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = a3;
  std::string::string(Src, "PRAGMA max_page_count=", a3, a4);
  v7 = (_QWORD *)std::to_string(v31);
  v8 = v7[2];
  if ( v7[3] >= 0x10uLL )
    v7 = (_QWORD *)*v7;
  std::string::append(Src, v7, v8);
  std::string::_Tidy_deallocate(v31);
  std::string::append(Src, ";", 1uLL);
  v9 = Src;
  if ( Src[3] >= (char *)0x10 )
    v9 = (char **)Src[0];
  *(_QWORD *)&v33[0] = v9;
  *((char **)&v33[0] + 1) = Src[2];
  v27[0] = v33[0];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v28, this, (__int64)v27);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v27,
    v28,
    v29);
  v10 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64 **)v27, (__int64)v31);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v10);
  if ( (_BYTE)v32 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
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
    if ( !v4 )
    {
      v15 = 40960 * a2;
      if ( v15 > 0x3200000 )
        v15 = 52428800;
      std::string::string(v31, "PRAGMA mmap_size = ", v12, (__int64)v13);
      v16 = (_QWORD *)std::to_string(v33);
      v17 = v16[2];
      if ( v16[3] >= 0x10uLL )
        v16 = (_QWORD *)*v16;
      std::string::append(v31, v16, v17);
      std::string::_Tidy_deallocate((char **)v33);
      std::string::append(v31, ";", 1uLL);
      v18 = v31;
      if ( v32 >= 0x10 )
        v18 = (char **)v31[0];
      *(_QWORD *)&v33[0] = v18;
      *((char **)&v33[0] + 1) = v31[2];
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v27, this, (__int64)v33);
      v19 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(v27, v33);
      v20 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v30);
      v21 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v20);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v30);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
      if ( v21 != v15 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x223,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v23);
      wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
        (wilp **)v27,
        v22);
      std::string::_Tidy_deallocate(v31);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v25 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)v25;
    v14 = v25;
  }
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v28,
    v11);
  std::string::_Tidy_deallocate(Src);
  return v14;
}
