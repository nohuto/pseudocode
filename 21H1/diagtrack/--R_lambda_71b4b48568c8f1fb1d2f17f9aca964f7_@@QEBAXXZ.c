/*
 * XREFs of ??R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ @ 0x1801F21F8
 * Callers:
 *     ??1?$lambda_call@V_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@@details@wil@@QEAA@XZ @ 0x1801F1E70 (--1-$lambda_call@V_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@@details@wil@@QEAA@XZ.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F4564 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180014920 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18002D770 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18002E490 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800798CC (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800BD550 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 **v6; // rax
  struct sqlite3_stmt *v7; // rdx
  _QWORD v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  wilp *v10[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[240]; // [rsp+80h] [rbp-80h] BYREF
  char *v14[4]; // [rsp+170h] [rbp+70h] BYREF

  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v12);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v13, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  v4 = (_QWORD *)std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(
                   (__int64)v12,
                   (__int64)v14);
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  v9[0] = v4;
  v5 = -1LL;
  do
    ++v5;
  while ( *((_BYTE *)v4 + v5) );
  v9[1] = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v10, *((_QWORD **)a1 + 1), (__int64)v9);
  std::string::_Tidy_deallocate(v14);
  v6 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     (__int64)v10,
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v9);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v6, (__int64)v11);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v11);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    v10,
    v7);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v12);
}
