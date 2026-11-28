/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x1802321C8
 * Callers:
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022C188 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$118 @ 0x18023425E (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$118.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800C9C08 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x180130D2C (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180138070 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x1801C188C (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x1801C1914 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180200934 (-IncreaseEnteringCriticalOverflowDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180232474 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rsi
  int v6; // r14d
  char v7; // di
  std::_Ref_count_base **v8; // rdx
  std::_Ref_count_base *v9; // rcx
  char v10; // cl
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // ebx
  _QWORD *v16; // r10
  std::_Ref_count_base *v17; // rcx
  int v18; // eax
  std::_Ref_count_base *v20[2]; // [rsp+48h] [rbp-19h] BYREF
  char v21; // [rsp+60h] [rbp-1h]
  __int128 v22; // [rsp+68h] [rbp+7h] BYREF
  __int64 v23; // [rsp+78h] [rbp+17h]
  std::_Ref_count_base *v24[2]; // [rsp+80h] [rbp+1Fh] BYREF
  int v25; // [rsp+90h] [rbp+2Fh]
  std::_Ref_count_base **v26; // [rsp+C8h] [rbp+67h] BYREF
  std::_Ref_count_base *v27; // [rsp+D8h] [rbp+77h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp+7Fh] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v4 = *(_QWORD *)(a1 + 120);
  v5 = *(std::_Ref_count_base **)v4;
  v6 = *(_DWORD *)(v4 + 8);
  v26 = v24;
  *(_OWORD *)v24 = 0LL;
  v7 = 1;
  if ( v5 )
  {
    v27 = v5;
    v8 = (std::_Ref_count_base **)operator new(0x18uLL);
    v26 = v8;
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 3) = 1;
    *v8 = (std::_Ref_count_base *)&std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    v8[2] = v5;
    v24[0] = (std::_Ref_count_base *)(v8 + 2);
    v9 = v24[1];
    v24[1] = (std::_Ref_count_base *)v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  v25 = v6;
  while ( 1 )
  {
    Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v24, v20);
    v10 = v21;
    if ( !v21 || (unsigned __int64)((__int64)(*((_QWORD *)&v22 + 1) - v22) >> 2) >= 0x32 )
      break;
    LOBYTE(v11) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v20);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v26, v11);
    LOBYTE(v12) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v20);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v27, v12);
    v13 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v20);
    if ( (_BYTE)v26 == 2 )
    {
      v14 = 3;
    }
    else if ( (_BYTE)v26 == 1 )
    {
      v14 = 2;
    }
    else
    {
      v14 = (_BYTE)v27 == 1;
    }
    if ( v14 > a2 )
    {
      v10 = v21;
      break;
    }
    v28 = v13;
    if ( v23 == *((_QWORD *)&v22 + 1) )
    {
      std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
        (void **)&v22,
        *((_BYTE **)&v22 + 1),
        &v28);
    }
    else
    {
      **((_DWORD **)&v22 + 1) = v13;
      *((_QWORD *)&v22 + 1) += 4LL;
    }
    if ( v21 )
    {
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
    }
  }
  if ( v10 && v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  if ( (_QWORD)v22 == *((_QWORD *)&v22 + 1)
    || (v15 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v22)) == 0 )
  {
    v7 = 0;
  }
  else
  {
    LODWORD(v27) = 0;
    LODWORD(v26) = 0;
    v16 = *(_QWORD **)(a1 + 8);
    v17 = (std::_Ref_count_base *)&qword_1803802A0;
    if ( (unsigned __int64)qword_1803802B8 >= 0x10 )
      v17 = (std::_Ref_count_base *)qword_1803802A0;
    v20[0] = v17;
    v20[1] = (std::_Ref_count_base *)qword_1803802B0;
    v18 = sqlite3_wal_checkpoint_v2(*v16, 0LL, 3LL, &v27, &v26);
    Microsoft::Diagnostics::VerifySqlCall(v18, (__int64 *)v20);
    Microsoft::Diagnostics::HeartBeat::IncreaseEnteringCriticalOverflowDroppedCounter(
      *(Microsoft::Diagnostics::HeartBeat **)(a1 + 32),
      v15);
  }
  if ( v24[1] )
    std::_Ref_count_base::_Decref(v24[1]);
  if ( (_QWORD)v22 )
    std::_Deallocate<16,0>((void *)v22, (v23 - v22) & 0xFFFFFFFFFFFFFFFCuLL);
  return v7;
}
