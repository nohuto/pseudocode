/*
 * XREFs of ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004F5E0
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004D74C (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801337F0 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___::_ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___ @ 0x180012E4C (wil--details--ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___--_ScopeExitFn__lambda_054d.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?ThrowIfStepNotDone@@YAXJ@Z @ 0x18004F100 (-ThrowIfStepNotDone@@YAXJ@Z.c)
 *     ?ThrowIfStepNotRow@@YAXJ@Z @ 0x18004F134 (-ThrowIfStepNotRow@@YAXJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::SqlConnection::Vacuum(Microsoft::Diagnostics::SqlConnection *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  signed int v5; // eax
  __int64 v6; // rdx
  struct sqlite3_stmt *v7; // rdx
  int v8; // edi
  signed int v9; // eax
  struct sqlite3_stmt *v10; // rdx
  _QWORD *v11; // rax
  signed int v12; // eax
  struct sqlite3_stmt *v13; // rdx
  __int64 *v14; // rax
  unsigned int v15; // eax
  int v16; // eax
  wilp *v17[2]; // [rsp+38h] [rbp-19h] BYREF
  __int128 v18; // [rsp+48h] [rbp-9h] BYREF
  int v19; // [rsp+58h] [rbp+7h] BYREF
  int v20; // [rsp+5Ch] [rbp+Bh] BYREF
  __int64 v21; // [rsp+60h] [rbp+Fh]
  __int128 v22; // [rsp+68h] [rbp+17h] BYREF
  char v23; // [rsp+78h] [rbp+27h]
  _QWORD pData[4]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    TlgWrite(v2, &unk_1802AAA3F, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v17[0] = (wilp *)"PRAGMA mmap_size;";
  v17[1] = (wilp *)17;
  v18 = *(_OWORD *)v17;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v17, this, (__int64)&v18);
  LODWORD(v17[1]) = 0;
  v5 = sqlite3_step(v17[0]);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v5);
  v6 = LODWORD(v17[1]);
  ++LODWORD(v17[1]);
  v8 = sqlite3_column_int(v17[0], v6);
  if ( v17[0] )
    wilp::sqlite_finalize_wrapper(v17[0], v7);
  LODWORD(v17[0]) = v8;
  v17[1] = this;
  v22 = *(_OWORD *)v17;
  v23 = 1;
  v17[0] = (wilp *)"PRAGMA mmap_size = 0;";
  v17[1] = (wilp *)21;
  v18 = *(_OWORD *)v17;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v17, this, (__int64)&v18);
  LODWORD(v17[1]) = 0;
  v9 = sqlite3_step(v17[0]);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v9);
  if ( v17[0] )
    wilp::sqlite_finalize_wrapper(v17[0], v10);
  std::string::string(pData, "VACUUM;");
  v11 = pData;
  if ( pData[3] >= 0x10uLL )
    v11 = (_QWORD *)pData[0];
  *(_QWORD *)&v18 = v11;
  *((_QWORD *)&v18 + 1) = pData[2];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v17, this, (__int64)&v18);
  LODWORD(v17[1]) = 0;
  v12 = sqlite3_step(v17[0]);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x87AF0000;
  ThrowIfStepNotDone((char *)(unsigned int)v12);
  if ( v17[0] )
    wilp::sqlite_finalize_wrapper(v17[0], v13);
  std::string::_Tidy_deallocate((__int64)pData);
  v20 = 0;
  v19 = 0;
  v14 = &qword_180343E70;
  if ( (unsigned __int64)qword_180343E88 >= 0x10 )
    v14 = (__int64 *)qword_180343E70;
  *(_QWORD *)&v18 = v14;
  *((_QWORD *)&v18 + 1) = qword_180343E80;
  v15 = sqlite3_wal_checkpoint_v2(*(_QWORD *)this, 0LL, 3LL, &v20, &v19);
  v16 = Microsoft::Diagnostics::VerifySqlCall(v15, &v18);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      262LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  wil::details::ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___::_ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___((__int64)&v22);
}
