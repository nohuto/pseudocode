/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18003FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18001E8A8 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001F1F0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18003EB38 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003EBF0 (--1-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite_finalize_wrappe.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x18003F9D4 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800400D4 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18005A3CC (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x1800A5E70 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rax
  struct sqlite3_stmt *v8; // rdx
  __int64 v10; // rax
  __int64 *v11; // rdx
  _QWORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct sqlite3_stmt *v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h]
  _BYTE v15[24]; // [rsp+50h] [rbp-B0h] BYREF
  char v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v18; // [rsp+88h] [rbp-78h]
  _BYTE v19[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[232]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+190h] [rbp+90h] BYREF

  v18 = a2;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v19);
  v6 = std::operator<<<std::char_traits<char>>(
         (__int64)v20,
         (__int64)"SELECT Hash FROM Scenarios WHERE NamespaceHash = ");
  std::ostream::operator<<(v6, a3);
  std::stringbuf::str((__int64)v21, v22);
  v7 = v22;
  if ( v22[3] >= 0x10uLL )
    v7 = (_QWORD *)v22[0];
  v12[0] = v7;
  v12[1] = v22[2];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v13, *(_QWORD **)(a1 + 40), (__int64)v12);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
    v13,
    v14);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, v15);
  while ( v16 )
  {
    v10 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>(v15);
    v12[0] = v10;
    v11 = (__int64 *)a2[1];
    if ( (__int64 *)a2[2] == v11 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(a2, v11, v12);
    }
    else
    {
      *v11 = v10;
      a2[1] += 8LL;
    }
    if ( v16 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v15);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, v15);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
  wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>(
    &v13,
    v8);
  std::string::_Tidy_deallocate(v22);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v19);
  return a2;
}
