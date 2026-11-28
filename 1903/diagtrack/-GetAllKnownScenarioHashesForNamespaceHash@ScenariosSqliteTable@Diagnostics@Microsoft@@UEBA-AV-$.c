/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180134670
 * Callers:
 *     <none>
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
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180130E94 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1801318AC (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138854 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  int v8; // r14d
  wilp *v9; // rbx
  _DWORD *v10; // rax
  std::_Ref_count_base *v11; // rcx
  struct sqlite3_stmt *v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v16; // [rsp+48h] [rbp-B8h]
  std::_Ref_count_base *v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+60h] [rbp-A0h]
  wilp *v19; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  _QWORD *v22; // [rsp+80h] [rbp-80h]
  _BYTE v23[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v24[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[128]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v26[104]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v27[4]; // [rsp+190h] [rbp+90h] BYREF

  v21 = -2LL;
  v22 = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v23);
  v6 = std::operator<<<std::char_traits<char>>(
         (__int64)v24,
         (__int64)"SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::stringbuf::str((__int64)v25, (__int64)v27);
  v7 = (std::_Ref_count_base *)v27;
  if ( v27[3] >= 0x10uLL )
    v7 = (std::_Ref_count_base *)v27[0];
  v15[0] = v7;
  v15[1] = (std::_Ref_count_base *)v27[2];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v19, *(_QWORD **)(a1 + 40), (__int64)v15);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v8 = v20;
  v14 = (__int64)v17;
  *(_OWORD *)v17 = 0LL;
  v9 = v19;
  if ( v19 )
  {
    v15[0] = v19;
    v10 = operator new(0x18uLL);
    v15[0] = (std::_Ref_count_base *)v10;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v10 + 2) = v9;
    v17[0] = (std::_Ref_count_base *)(v10 + 4);
    v11 = v17[1];
    v17[1] = (std::_Ref_count_base *)v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  v18 = v8;
  while ( 1 )
  {
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, v15);
    if ( !v16 )
      break;
    v14 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v15);
    std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)a2, &v14);
    if ( v16 )
    {
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
    }
  }
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  if ( v19 )
    wilp::sqlite_finalize_wrapper(v19, v12);
  std::string::_Tidy_deallocate((__int64)v27);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v26);
  std::ios::~ios<char,std::char_traits<char>>(v26);
  return a2;
}
