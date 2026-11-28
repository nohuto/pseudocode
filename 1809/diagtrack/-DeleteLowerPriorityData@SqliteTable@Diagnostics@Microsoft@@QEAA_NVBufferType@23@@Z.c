/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004D74C (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x18004AFA8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x18004B86C (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004F894 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEAJ@Z @ 0x180055C18 (--$-0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$?0JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEAJ2@Z @ 0x180055CF8 (--$-0JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180055DDC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180055E3C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180055E3C.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x180056070 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18005A08C (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     ?FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18005A638 (-FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV-$vector@.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801F6CC8 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=13
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  _BYTE *v4; // rax
  void **v5; // rax
  wilp *v6; // rax
  __int64 v7; // rcx
  struct sqlite3_stmt *v8; // rdx
  char v9; // di
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE *v12; // rax
  void **v13; // rax
  __int64 v14; // rax
  wilp *v15; // rax
  __int64 v16; // rcx
  _BYTE *v17; // rax
  void **v18; // rax
  __int64 v19; // rax
  wilp *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  wilp *v23; // rcx
  int v24; // eax
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h]
  wilp *v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __int128 v32; // [rsp+70h] [rbp-98h] BYREF
  wilp *v33; // [rsp+80h] [rbp-88h]
  unsigned __int64 v34; // [rsp+88h] [rbp-80h]
  _BYTE v35[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v36[32]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v37[40]; // [rsp+D0h] [rbp-38h] BYREF
  wilp *v38[2]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v39[11]; // [rsp+10Dh] [rbp+5h] BYREF
  wilp *v40[2]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v41[11]; // [rsp+12Dh] [rbp+25h] BYREF

  v31 = -2LL;
  v27 = 0LL;
  v28 = 0LL;
  v4 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v39, 0x32u);
  std::string::string((__int64)v35, v4, v39);
  v5 = (void **)std::operator+<char>(
                  (__int64)v36,
                  (__int64)"SELECT RowId FROM AsimovEvents Where Latency = ?1 AND Persistence = ?2 ORDER BY RowId ASC limit ",
                  v35);
  std::operator+<char>((__int64)&v32, v5, ";");
  std::string::_Tidy_deallocate((__int64)v36);
  std::string::_Tidy_deallocate((__int64)v35);
  v26 = 0LL;
  v6 = (wilp *)&v32;
  if ( v34 >= 0x10 )
    v6 = (wilp *)v32;
  v40[0] = v6;
  v40[1] = v33;
  *(_OWORD *)v38 = *(_OWORD *)v40;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
    (Microsoft::Diagnostics::SqliteStatement *)&v29,
    *(_QWORD **)(a1 + 8),
    (__int64)v38);
  Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v7, &v29, &v27);
  v9 = 1;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 2) < 0x32 && a2 >= 1 )
  {
    LODWORD(v30) = 0;
    sqlite3_reset(v29);
    v26 = 1LL;
    Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
      (Microsoft::Diagnostics::SqliteStatement *)&v29,
      v10,
      (int *)&v26 + 1,
      (int *)&v26);
    Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v11, &v29, &v27);
  }
  if ( (unsigned __int64)((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 2) < 0x32 && a2 >= 2 )
  {
    v12 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v41, 0x32u);
    std::string::string((__int64)v35, v12, v41);
    v13 = (void **)std::operator+<char>(
                     (__int64)v37,
                     (__int64)"SELECT RowId FROM AsimovEvents Where Latency =?1 ORDER BY RowId ASC limit ",
                     v35);
    v14 = std::operator+<char>((__int64)v36, v13, ";");
    std::string::operator=(&v32, v14);
    std::string::_Tidy_deallocate((__int64)v36);
    std::string::_Tidy_deallocate((__int64)v37);
    std::string::_Tidy_deallocate((__int64)v35);
    LODWORD(v26) = 1;
    v15 = (wilp *)&v32;
    if ( v34 >= 0x10 )
      v15 = (wilp *)v32;
    v40[0] = v15;
    v40[1] = v33;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
      (Microsoft::Diagnostics::SqliteStatement *)v38,
      *(_QWORD **)(a1 + 8),
      (__int64)v40,
      (int *)&v26);
    Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v16, v38, &v27);
    if ( v38[0] )
      wilp::sqlite_finalize_wrapper(v38[0], v8);
  }
  if ( (unsigned __int64)((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 2) < 0x32 && a2 == 3 )
  {
    v17 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v39, 0x32u);
    std::string::string((__int64)v35, v17, v39);
    v18 = (void **)std::operator+<char>(
                     (__int64)v36,
                     (__int64)"SELECT RowId FROM AsimovEvents Where Latency =?1 ORDER BY RowId ASC limit ",
                     v35);
    v19 = std::operator+<char>((__int64)v37, v18, ";");
    std::string::operator=(&v32, v19);
    std::string::_Tidy_deallocate((__int64)v37);
    std::string::_Tidy_deallocate((__int64)v36);
    std::string::_Tidy_deallocate((__int64)v35);
    LODWORD(v26) = 1;
    v20 = (wilp *)&v32;
    if ( v34 >= 0x10 )
      v20 = (wilp *)v32;
    v38[0] = v20;
    v38[1] = v33;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement(
      (Microsoft::Diagnostics::SqliteStatement *)v40,
      *(_QWORD **)(a1 + 8),
      (__int64)v38,
      (int *)&v26);
    Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(v21, v40, &v27);
    if ( v40[0] )
      wilp::sqlite_finalize_wrapper(v40[0], v8);
  }
  if ( v29 )
    wilp::sqlite_finalize_wrapper(v29, v8);
  std::string::_Tidy_deallocate((__int64)&v32);
  if ( (_QWORD)v27 == *((_QWORD *)&v27 + 1)
    || (v22 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v27)) == 0 )
  {
    v9 = 0;
  }
  else
  {
    v26 = 0LL;
    v23 = (wilp *)&qword_180343E90;
    if ( (unsigned __int64)qword_180343EA8 >= 0x10 )
      v23 = (wilp *)qword_180343E90;
    v38[0] = v23;
    v38[1] = (wilp *)qword_180343EA0;
    v24 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, (char *)&v26 + 4, &v26);
    Microsoft::Diagnostics::VerifySqlCall(v24, (__int64 *)v38);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v22);
  }
  if ( (_QWORD)v27 )
    std::_Deallocate<16,0>((void *)v27, (const struct std::nothrow_t *)((v28 - v27) & 0xFFFFFFFFFFFFFFFCuLL));
  return v9;
}
