/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180268434
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180268228 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180015370 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18002D770 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18002E234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18002E490 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800798CC (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800BD550 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010BB20 (-OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18010BB4C (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(__int64 a1, __int64 *a2)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rsi
  const char *v8; // rdx
  _QWORD *v9; // rax
  unsigned __int64 v10; // r8
  _QWORD *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 **v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 **v20; // rax
  __int64 v21; // rbx
  struct sqlite3_stmt *v22; // rdx
  struct sqlite3_stmt *v23; // rdx
  wilp *v24[2]; // [rsp+20h] [rbp-E0h] BYREF
  wilp *v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[240]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v29[240]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v30[16]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v31[240]; // [rsp+250h] [rbp+150h] BYREF
  char *v32; // [rsp+340h] [rbp+240h] BYREF
  __int64 v33; // [rsp+348h] [rbp+248h]
  char *v34[4]; // [rsp+360h] [rbp+260h] BYREF
  char *v35[4]; // [rsp+380h] [rbp+280h] BYREF

  if ( *a2 == a2[1] )
    return 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v28);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v26);
  std::operator<<<std::char_traits<char>>(
    (__int64)v31,
    (__int64)"SELECT sum(RowSize) FROM AsimovEvents WHERE RowId in (");
  std::operator<<<std::char_traits<char>>((__int64)v29, (__int64)"DELETE FROM AsimovEvents WHERE RowId in (");
  v5 = 0;
  v6 = *a2;
  if ( (int)((a2[1] - *a2) >> 2) > 0 )
  {
    v7 = 0LL;
    do
    {
      std::ostream::operator<<(v27, *(unsigned int *)(v7 + v6));
      v8 = ",";
      if ( v5 >= (int)(((a2[1] - *a2) >> 2) - 1) )
        v8 = ");";
      std::operator<<<std::char_traits<char>>((__int64)v27, (__int64)v8);
      ++v5;
      v7 += 4LL;
      v6 = *a2;
    }
    while ( v5 < (int)((a2[1] - *a2) >> 2) );
  }
  v9 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                   (__int64)v26,
                   (__int64)&v32);
  v10 = v9[2];
  if ( v9[3] >= 0x10uLL )
    v9 = (_QWORD *)*v9;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v31, (__int64)v9, v10);
  std::string::_Tidy_deallocate(&v32);
  v11 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                    (__int64)v26,
                    (__int64)&v32);
  v12 = v11[2];
  if ( v11[3] >= 0x10uLL )
    v11 = (_QWORD *)*v11;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v29, (__int64)v11, v12);
  std::string::_Tidy_deallocate(&v32);
  v13 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v30, (__int64)v34);
  v14 = *(_QWORD *)(v13 + 16);
  if ( *(_QWORD *)(v13 + 24) >= 0x10uLL )
    v13 = *(_QWORD *)v13;
  v32 = (char *)v13;
  v33 = v14;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, *(_QWORD **)(a1 + 8), (__int64)&v32);
  std::string::_Tidy_deallocate(v34);
  v15 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v25,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v32);
  v16 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v15, (__int64)v35);
  v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v16);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v35);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v32);
  v18 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v28, (__int64)v35);
  v19 = *(_QWORD *)(v18 + 16);
  if ( *(_QWORD *)(v18 + 24) >= 0x10uLL )
    v18 = *(_QWORD *)v18;
  v32 = (char *)v18;
  v33 = v19;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v24, *(_QWORD **)(a1 + 8), (__int64)&v32);
  std::string::_Tidy_deallocate(v35);
  v20 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v24,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v32);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v20, (__int64)v34);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v34);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v32);
  v21 = *(_QWORD *)(a1 + 8);
  *(double *)(v21 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v21)
                        * 100.0
                        / (double)*(int *)(v21 + 8);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*(Microsoft::Diagnostics::SqliteEventStore **)a1);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    v24,
    v22);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    v25,
    v23);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v26);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v28);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v30);
  return v17;
}
