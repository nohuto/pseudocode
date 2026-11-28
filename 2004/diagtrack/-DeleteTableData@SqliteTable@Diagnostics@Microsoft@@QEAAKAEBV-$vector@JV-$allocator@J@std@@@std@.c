/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18026A384
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18026A178 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18001E4D0 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18001EF94 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001F1F0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18003EB38 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003EBF0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18005A3CC (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B5D0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800A5E70 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801059D0 (-OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18014E7C0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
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
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 **v22; // rax
  __int64 v23; // rbx
  struct sqlite3_stmt *v24; // rdx
  struct sqlite3_stmt *v25; // rdx
  wilp *v26[2]; // [rsp+20h] [rbp-E0h] BYREF
  wilp *v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v28[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[240]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v31[240]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v32[16]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v33[240]; // [rsp+250h] [rbp+150h] BYREF
  char *v34; // [rsp+340h] [rbp+240h] BYREF
  __int64 v35; // [rsp+348h] [rbp+248h]
  char *v36[4]; // [rsp+360h] [rbp+260h] BYREF
  char *v37[4]; // [rsp+380h] [rbp+280h] BYREF

  if ( *a2 == a2[1] )
    return 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v32);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v28);
  std::operator<<<std::char_traits<char>>(
    (__int64)v33,
    (__int64)"SELECT sum(RowSize) FROM AsimovEvents WHERE RowId in (");
  std::operator<<<std::char_traits<char>>((__int64)v31, (__int64)"DELETE FROM AsimovEvents WHERE RowId in (");
  v5 = 0;
  v6 = *a2;
  if ( (int)((a2[1] - *a2) >> 2) > 0 )
  {
    v7 = 0LL;
    do
    {
      std::ostream::operator<<(v29, *(unsigned int *)(v7 + v6));
      v8 = ",";
      if ( v5 >= (int)(((a2[1] - *a2) >> 2) - 1) )
        v8 = ");";
      std::operator<<<std::char_traits<char>>((__int64)v29, (__int64)v8);
      ++v5;
      v7 += 4LL;
      v6 = *a2;
    }
    while ( v5 < (int)((a2[1] - *a2) >> 2) );
  }
  v9 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                   (__int64)v28,
                   (__int64)&v34);
  v10 = v9[2];
  if ( v9[3] >= 0x10uLL )
    v9 = (_QWORD *)*v9;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v33, (__int64)v9, v10);
  std::string::_Tidy_deallocate(&v34);
  v11 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                    (__int64)v28,
                    (__int64)&v34);
  v12 = v11[2];
  if ( v11[3] >= 0x10uLL )
    v11 = (_QWORD *)*v11;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v31, (__int64)v11, v12);
  std::string::_Tidy_deallocate(&v34);
  v13 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v32, (__int64)v36);
  v14 = *(_QWORD *)(v13 + 16);
  if ( *(_QWORD *)(v13 + 24) >= 0x10uLL )
    v13 = *(_QWORD *)v13;
  v34 = (char *)v13;
  v35 = v14;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v27, *(_QWORD **)(a1 + 8), (__int64)&v34);
  std::string::_Tidy_deallocate(v36);
  v15 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v27,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v34);
  v16 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v15, (__int64)v37);
  v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>(v16, v17, v18);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v37);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v34);
  v20 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v30, (__int64)v37);
  v21 = *(_QWORD *)(v20 + 16);
  if ( *(_QWORD *)(v20 + 24) >= 0x10uLL )
    v20 = *(_QWORD *)v20;
  v34 = (char *)v20;
  v35 = v21;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v26, *(_QWORD **)(a1 + 8), (__int64)&v34);
  std::string::_Tidy_deallocate(v37);
  v22 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                      (__int64)v26,
                      (Microsoft::Diagnostics::SqliteBoundStatement *)&v34);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v22, (__int64)v36);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v36);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v34);
  v23 = *(_QWORD *)(a1 + 8);
  *(double *)(v23 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v23)
                        * 100.0
                        / (double)*(int *)(v23 + 8);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*(Microsoft::Diagnostics::SqliteEventStore **)a1);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    v26,
    v24);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    v27,
    v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v28);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v30);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v32);
  return v19;
}
