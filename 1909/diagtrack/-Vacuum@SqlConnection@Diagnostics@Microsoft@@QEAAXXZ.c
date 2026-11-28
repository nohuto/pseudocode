/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013781C
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x180134F50 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180231048 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18013093C (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator() @ 0x180132714 (_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_--operator().c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180137C80 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // esi
  wilp *v6; // rbx
  _DWORD *v7; // rax
  std::_Ref_count_base *v8; // rcx
  _BYTE *v9; // rax
  struct sqlite3_stmt *v10; // rdx
  int v11; // ebx
  int v12; // esi
  wilp *v13; // rbx
  _DWORD *v14; // rax
  std::_Ref_count_base *v15; // rcx
  struct sqlite3_stmt *v16; // rdx
  int v17; // esi
  wilp *v18; // rbx
  _DWORD *v19; // rax
  std::_Ref_count_base *v20; // rcx
  struct sqlite3_stmt *v21; // rdx
  wilp *v22; // rcx
  unsigned int v23; // eax
  int v24; // eax
  wilp *v25[2]; // [rsp+38h] [rbp-69h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+48h] [rbp-59h] BYREF
  int v27; // [rsp+58h] [rbp-49h]
  __int128 v28; // [rsp+68h] [rbp-39h] BYREF
  int v29; // [rsp+78h] [rbp-29h] BYREF
  int v30; // [rsp+7Ch] [rbp-25h] BYREF
  std::_Ref_count_base **v31; // [rsp+80h] [rbp-21h]
  std::_Ref_count_base *v32[2]; // [rsp+88h] [rbp-19h] BYREF
  char v33; // [rsp+98h] [rbp-9h]
  char v34; // [rsp+A0h] [rbp-1h]
  __int64 v35; // [rsp+A8h] [rbp+7h]
  _BYTE pData[8]; // [rsp+B0h] [rbp+Fh] BYREF
  std::_Ref_count_base *v37; // [rsp+B8h] [rbp+17h]
  char v38; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v35 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    TlgWrite(v2, &unk_1802E28C6, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v25[0] = (wilp *)"PRAGMA mmap_size;";
  v25[1] = (wilp *)17;
  v28 = *(_OWORD *)v25;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, this, (__int64)&v28);
  v5 = (int)v25[1];
  v31 = v26;
  *(_OWORD *)v26 = 0LL;
  v6 = v25[0];
  if ( v25[0] )
  {
    *(wilp **)&v28 = v25[0];
    v7 = operator new(0x18uLL);
    *(_QWORD *)&v28 = v7;
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v7 + 2) = v6;
    v26[0] = (std::_Ref_count_base *)(v7 + 4);
    v8 = v26[1];
    v26[1] = (std::_Ref_count_base *)v7;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  v27 = v5;
  v9 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v26, v32);
  v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v9);
  if ( v34 && v32[1] )
    std::_Ref_count_base::_Decref(v32[1]);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  if ( v25[0] )
    wilp::sqlite_finalize_wrapper(v25[0], v10);
  LODWORD(v25[0]) = v11;
  v25[1] = this;
  *(_OWORD *)v32 = *(_OWORD *)v25;
  v33 = 1;
  v25[0] = (wilp *)"PRAGMA mmap_size = 0;";
  v25[1] = (wilp *)21;
  v28 = *(_OWORD *)v25;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, this, (__int64)&v28);
  v12 = (int)v25[1];
  *(_QWORD *)&v28 = v26;
  *(_OWORD *)v26 = 0LL;
  v13 = v25[0];
  if ( v25[0] )
  {
    v31 = (std::_Ref_count_base **)v25[0];
    v14 = operator new(0x18uLL);
    *(_QWORD *)&v28 = v14;
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v14 + 2) = v13;
    v26[0] = (std::_Ref_count_base *)(v14 + 4);
    v15 = v26[1];
    v26[1] = (std::_Ref_count_base *)v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  v27 = v12;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v26, pData);
  if ( v38 && v37 )
    std::_Ref_count_base::_Decref(v37);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  if ( v25[0] )
    wilp::sqlite_finalize_wrapper(v25[0], v16);
  v25[0] = (wilp *)"VACUUM;";
  v25[1] = (wilp *)7;
  v28 = *(_OWORD *)v25;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v25, this, (__int64)&v28);
  v17 = (int)v25[1];
  *(_QWORD *)&v28 = v26;
  *(_OWORD *)v26 = 0LL;
  v18 = v25[0];
  if ( v25[0] )
  {
    v31 = (std::_Ref_count_base **)v25[0];
    v19 = operator new(0x18uLL);
    *(_QWORD *)&v28 = v19;
    v19[2] = 1;
    v19[3] = 1;
    *(_QWORD *)v19 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v19 + 2) = v18;
    v26[0] = (std::_Ref_count_base *)(v19 + 4);
    v20 = v26[1];
    v26[1] = (std::_Ref_count_base *)v19;
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  v27 = v17;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v26, pData);
  if ( v38 && v37 )
    std::_Ref_count_base::_Decref(v37);
  if ( v26[1] )
    std::_Ref_count_base::_Decref(v26[1]);
  if ( v25[0] )
    wilp::sqlite_finalize_wrapper(v25[0], v21);
  v30 = 0;
  v29 = 0;
  v22 = (wilp *)&qword_180385300;
  if ( (unsigned __int64)qword_180385318 >= 0x10 )
    v22 = (wilp *)qword_180385300;
  v25[0] = v22;
  v25[1] = (wilp *)qword_180385310;
  v23 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, &v30, &v29);
  v24 = Microsoft::Diagnostics::VerifySqlCall(v23, v25);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      301LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v24);
  v33 = 0;
  lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()((unsigned int *)v32);
}
