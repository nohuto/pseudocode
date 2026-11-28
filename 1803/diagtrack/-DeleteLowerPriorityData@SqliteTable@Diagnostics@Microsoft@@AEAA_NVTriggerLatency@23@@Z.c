/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180047768
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18003C33C (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C (-VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAJ@Z @ 0x1800443B4 (--$-0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180044658 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800446B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800446B4.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x1800447D8 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047AFC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     ?FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047FB0 (-FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV-$vector@.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18005DFF4 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18019B408 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(
        Microsoft::Diagnostics::HeartBeat **a1,
        char a2)
{
  _BYTE *v4; // rax
  const void **v5; // rax
  Microsoft::Diagnostics::HeartBeat *v6; // rcx
  __int128 *v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct sqlite3_stmt *v12; // rdx
  char *v13; // rdi
  char v14; // si
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE *v17; // rax
  const void **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  int v22; // eax
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  wilp *v25; // [rsp+40h] [rbp-C8h] BYREF
  wilp *v26; // [rsp+48h] [rbp-C0h] BYREF
  wilp *v27[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int128 v30; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-80h]
  _BYTE v32[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v33[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v34[53]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v35[3]; // [rsp+105h] [rbp-3h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v29 = -2LL;
  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  v4 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>(v35, 50LL);
  std::string::string((__int64)v32, v4, v35);
  v5 = (const void **)std::operator+<char>(
                        (__int64)v33,
                        (__int64)"SELECT RowId FROM AsimovEvents Where Latency = ?1 AND Persistence = ?2 ORDER BY RowId ASC limit ",
                        v32);
  std::operator+<char>((__int64)&v30, v5, ";");
  std::string::_Tidy_deallocate((__int64)v33);
  std::string::_Tidy_deallocate((__int64)v32);
  LODWORD(v25) = 0;
  LODWORD(v24) = 0;
  v6 = *a1;
  v26 = 0LL;
  v7 = &v30;
  if ( v31 >= 0x10 )
    v7 = (__int128 *)v30;
  v8 = sqlite3_prepare_v2(*(_QWORD *)v6, v7, 0xFFFFFFFFLL, &v26, 0LL);
  v9 = Microsoft::Diagnostics::VerifySqlCall(v8, qword_1802D3D78);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      54LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
    (Microsoft::Diagnostics::SqliteStatement *)&v26,
    v10,
    (int *)&v24,
    (int *)&v25);
  Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v11, &v26, v27);
  v13 = (char *)v27[0];
  v14 = 1;
  if ( (unsigned __int64)((v27[1] - v27[0]) >> 2) <= 0x32 && a2 >= 1 )
  {
    sqlite3_reset(v26);
    LODWORD(v24) = 1;
    LODWORD(v25) = 0;
    Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
      (Microsoft::Diagnostics::SqliteStatement *)&v26,
      v15,
      (int *)&v25,
      (int *)&v24);
    Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v16, &v26, v27);
    v13 = (char *)v27[0];
  }
  if ( (unsigned __int64)((v27[1] - (wilp *)v13) >> 2) <= 0x32 && a2 >= 2 )
  {
    v17 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>(v35, 50LL);
    std::string::string((__int64)v32, v17, v35);
    v18 = (const void **)std::operator+<char>(
                           (__int64)v34,
                           (__int64)"SELECT RowId FROM AsimovEvents Where Latency =?1 ORDER BY RowId ASC limit ",
                           v32);
    v19 = std::operator+<char>((__int64)v33, v18, ";");
    std::string::operator=(&v30, v19);
    std::string::_Tidy_deallocate((__int64)v33);
    std::string::_Tidy_deallocate((__int64)v34);
    std::string::_Tidy_deallocate((__int64)v32);
    LODWORD(v24) = 1;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
      (Microsoft::Diagnostics::SqliteStatement *)&v25,
      *a1,
      &v30,
      (int *)&v24);
    Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v20, &v25, v27);
    if ( v25 )
      wilp::sqlite_finalize_wrapper(v25, v12);
    v13 = (char *)v27[0];
  }
  if ( v26 )
    wilp::sqlite_finalize_wrapper(v26, v12);
  std::string::_Tidy_deallocate((__int64)&v30);
  if ( v13 != (char *)v27[1] )
  {
    v21 = Microsoft::Diagnostics::SqliteTable::DeleteTableData((Microsoft::Diagnostics::SqliteTable *)a1);
    if ( v21 )
    {
      LODWORD(v25) = 0;
      LODWORD(v24) = 0;
      v22 = sqlite3_wal_checkpoint_v2(*(_QWORD *)*a1, 0LL, 3LL, &v25, &v24);
      Microsoft::Diagnostics::VerifySqlCall(v22, qword_1802D3D78);
      Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(a1[3], v21);
      v13 = (char *)v27[0];
      goto LABEL_20;
    }
    v13 = (char *)v27[0];
  }
  v14 = 0;
LABEL_20:
  if ( v13 )
    std::_Deallocate(v13, (v28 - (__int64)v13) >> 2, 4uLL);
  return v14;
}
