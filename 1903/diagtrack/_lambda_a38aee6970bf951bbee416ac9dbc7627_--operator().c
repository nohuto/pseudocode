/*
 * XREFs of _lambda_a38aee6970bf951bbee416ac9dbc7627_::operator() @ 0x180231A9C
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180231258 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130730 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138854 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_a38aee6970bf951bbee416ac9dbc7627_::operator()(__int64 a1, _OWORD *a2)
{
  int v2; // edi
  wilp *v3; // rbx
  std::_Ref_count_base *v4; // rcx
  struct sqlite3_stmt *v5; // rdx
  wilp *v6; // [rsp+28h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-50h]
  std::_Ref_count_base *v8[2]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  _BYTE v10[8]; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+68h] [rbp-18h]
  char v12; // [rsp+78h] [rbp-8h]
  _DWORD *v13; // [rsp+90h] [rbp+10h]

  *(_OWORD *)v8 = *a2;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v6, *(_QWORD **)(*(_QWORD *)a1 + 8LL), (__int64)v8);
  v2 = v7;
  *(_OWORD *)v8 = 0LL;
  v3 = v6;
  if ( v6 )
  {
    v13 = operator new(0x18uLL);
    v13[2] = 1;
    v13[3] = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v13 + 2) = v3;
    v8[0] = (std::_Ref_count_base *)(v13 + 4);
    v4 = v8[1];
    v8[1] = (std::_Ref_count_base *)v13;
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
  }
  v9 = v2;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v8, v10);
  if ( v12 && v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
  if ( v6 )
    wilp::sqlite_finalize_wrapper(v6, v5);
}
