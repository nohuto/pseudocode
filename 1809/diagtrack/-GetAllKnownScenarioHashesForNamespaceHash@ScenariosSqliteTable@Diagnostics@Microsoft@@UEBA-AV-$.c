/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180132770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18004AFF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18004C418 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x180130858 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int128 *v7; // rax
  int v8; // eax
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  wilp *v14; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-D0h]
  __int128 v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _QWORD *v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[8]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v23[104]; // [rsp+100h] [rbp-8h] BYREF
  __int128 v24; // [rsp+168h] [rbp+60h] BYREF
  __int64 v25; // [rsp+178h] [rbp+70h]
  unsigned __int64 v26; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v18 = -2LL;
  v19 = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)&v20);
  v6 = std::operator<<<std::char_traits<char>>(
         (__int64)v21,
         (__int64)"SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::stringbuf::str((__int64)&v22, &v24);
  v7 = &v24;
  if ( v26 >= 0x10 )
    v7 = (__int128 *)v24;
  *((_QWORD *)&v16 + 1) = v7;
  v17 = v25;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v14, *(_QWORD **)(a1 + 40), (__int64)&v16 + 8);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v15 = 0;
  v8 = sqlite3_step(v14);
  v9 = (unsigned int)v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x87AF0000;
  if ( (unsigned int)(v9 + 2018574236) > 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1370LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  if ( (_DWORD)v9 != -2018574235 )
  {
    do
    {
      v10 = v15++;
      *((_QWORD *)&v16 + 1) = sqlite3_column_int64(v14, v10);
      std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>((__int64)a2, (_QWORD *)&v16 + 1);
      v15 = 0;
      v11 = sqlite3_step(v14);
      v12 = (unsigned int)v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x87AF0000;
      if ( (unsigned int)(v12 + 2018574236) > 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1381LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)v12);
        __debugbreak();
      }
    }
    while ( (_DWORD)v12 != -2018574235 );
  }
  if ( v14 )
    wilp::sqlite_finalize_wrapper(v14, (struct sqlite3_stmt *)v9);
  std::string::_Tidy_deallocate((__int64)&v24);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v23);
  std::ios::~ios<char,std::char_traits<char>>(v23);
  return a2;
}
