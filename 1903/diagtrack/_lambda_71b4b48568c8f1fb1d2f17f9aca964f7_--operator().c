/*
 * XREFs of _lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator() @ 0x180132B04
 * Callers:
 *     wil::details::lambda_call__lambda_71b4b48568c8f1fb1d2f17f9aca964f7___::_lambda_call__lambda_71b4b48568c8f1fb1d2f17f9aca964f7___ @ 0x1801324CC (wil--details--lambda_call__lambda_71b4b48568c8f1fb1d2f17f9aca964f7___--_lambda_call__lambda_71b4.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x180137C0C (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18006E290 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18006FEB0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180071F68 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180081004 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130730 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138854 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()(unsigned int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  std::_Ref_count_base **v4; // rcx
  __int64 v5; // rax
  int v6; // edi
  wilp *v7; // rbx
  _DWORD *v8; // rax
  std::_Ref_count_base *v9; // rcx
  struct sqlite3_stmt *v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h]
  wilp *v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  std::_Ref_count_base **v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v19; // [rsp+60h] [rbp-A8h]
  char v20; // [rsp+70h] [rbp-98h]
  _BYTE v21[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v23[128]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v24[104]; // [rsp+110h] [rbp+8h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+178h] [rbp+70h] BYREF
  int v26; // [rsp+188h] [rbp+80h]
  unsigned __int64 v27; // [rsp+190h] [rbp+88h]

  v16 = -2LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v21);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v22, (__int64)"PRAGMA mmap_size = ");
  v3 = std::ostream::operator<<(v2, *a1);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  std::stringbuf::str((__int64)v23, (__int64)v25);
  v4 = v25;
  if ( v27 >= 0x10 )
    v4 = (std::_Ref_count_base **)v25[0];
  *((_QWORD *)&v12 + 1) = v4;
  v5 = -1LL;
  do
    ++v5;
  while ( *((_BYTE *)v4 + v5) );
  v13 = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v14, *((_QWORD **)a1 + 1), (__int64)&v12 + 8);
  std::string::_Tidy_deallocate((__int64)v25);
  v6 = v15;
  v17 = v25;
  *(_OWORD *)v25 = 0LL;
  v7 = v14;
  if ( v14 )
  {
    *((_QWORD *)&v12 + 1) = v14;
    v8 = operator new(0x18uLL);
    *((_QWORD *)&v12 + 1) = v8;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
    v25[0] = (std::_Ref_count_base *)(v8 + 4);
    v9 = v25[1];
    v25[1] = (std::_Ref_count_base *)v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  v26 = v6;
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v25, &v18);
  if ( v20 && v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v25[1] )
    std::_Ref_count_base::_Decref(v25[1]);
  if ( v14 )
    wilp::sqlite_finalize_wrapper(v14, v10);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v24);
  return std::ios::~ios<char,std::char_traits<char>>(v24);
}
