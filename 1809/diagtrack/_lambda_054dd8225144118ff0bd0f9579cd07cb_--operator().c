/*
 * XREFs of _lambda_054dd8225144118ff0bd0f9579cd07cb_::operator() @ 0x180012E6C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___::_ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___ @ 0x180012E4C (wil--details--ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___--_ScopeExitFn__lambda_054d.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800042E0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18004AFF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004C548 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18004CE94 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Step@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004EEB0 (-Step@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ThrowIfStepNotRow@@YAXJ@Z @ 0x18004F134 (-ThrowIfStepNotRow@@YAXJ@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_054dd8225144118ff0bd0f9579cd07cb_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  void **v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  _BYTE v11[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[232]; // [rsp+68h] [rbp-98h] BYREF
  void *v14[4]; // [rsp+150h] [rbp+50h] BYREF

  v10 = -2LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v11);
  v2 = std::operator<<<std::char_traits<char>>(v12, "PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, ";");
  std::stringbuf::str(v13, v14);
  v4 = v14;
  if ( v14[3] >= (void *)0x10 )
    v4 = (void **)v14[0];
  v8[0] = v4;
  v5 = -1LL;
  do
    ++v5;
  while ( *((_BYTE *)v4 + v5) );
  v8[1] = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v9, *((_QWORD *)a1 + 1), v8);
  std::string::~string(v14);
  v6 = Microsoft::Diagnostics::SqliteStatement::Step((Microsoft::Diagnostics::SqliteStatement *)v9);
  ThrowIfStepNotRow((char *)v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>(v9);
  return std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v11);
}
