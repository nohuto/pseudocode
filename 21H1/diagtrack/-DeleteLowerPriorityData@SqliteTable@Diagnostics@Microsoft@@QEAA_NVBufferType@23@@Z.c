/*
 * XREFs of ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180268228
 * Callers:
 *     ?DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18026635C (-DeleteRowsUntilPageCountIsMet@SqliteEventStore@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x1802B3070 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180015370 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18008EA10 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x1801FDF7C (--$emplace_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x18022DFC0 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x18022E048 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180268434 (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData(__int64 a1, int a2)
{
  char *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // eax
  int v9; // edi
  __int64 *v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rbx
  __int64 v14[3]; // [rsp+30h] [rbp-50h] BYREF
  char v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 *v18[3]; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+A0h] [rbp+20h] BYREF
  int v20; // [rsp+B0h] [rbp+30h] BYREF
  int v21; // [rsp+B8h] [rbp+38h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  Microsoft::Diagnostics::SqliteStatement::Bind<>(
    *(_QWORD *)(a1 + 120),
    (Microsoft::Diagnostics::SqliteBoundStatement *)v18);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v14);
  while ( 1 )
  {
    v4 = (char *)v16;
    if ( !v15 || (unsigned __int64)((__int64)(*((_QWORD *)&v16 + 1) - v16) >> 2) >= 0x32 )
      break;
    LOBYTE(v5) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v14);
    Microsoft::Diagnostics::TriggerLatency::_from_integral((__int64)&v19, v5);
    LOBYTE(v6) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v14);
    Microsoft::Diagnostics::TriggerPersistence::_from_integral((__int64)&v20, v6);
    v7 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v14);
    if ( (_BYTE)v19 == 2 )
      v8 = 3;
    else
      v8 = (_BYTE)v19 == 1 ? 2 : (_BYTE)v20 == 1;
    if ( v8 > a2 )
      break;
    v21 = v7;
    std::vector<long>::emplace_back<long const &>((__int64)&v16, &v21);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v14);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v18, (__int64)v14);
  }
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v14);
  if ( v4 != *((char **)&v16 + 1) )
  {
    v9 = Microsoft::Diagnostics::SqliteTable::DeleteTableData(a1, &v16);
    if ( v9 )
    {
      v20 = 0;
      v19 = 0;
      v10 = &qword_18037EBD0;
      if ( (unsigned __int64)qword_18037EBE8 >= 0x10 )
        v10 = (__int64 *)qword_18037EBD0;
      v14[0] = (__int64)v10;
      v14[1] = qword_18037EBE0;
      v11 = sqlite3_wal_checkpoint_v2(**(_QWORD **)(a1 + 8), 0LL, 3LL, &v20);
      Microsoft::Diagnostics::VerifySqlCall(v11, v14);
      v12 = *(_QWORD *)(a1 + 32);
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v14,
        (struct _Mtx_internal_imp_t *)(v12 + 56));
      *(_DWORD *)(v12 + 284) += v9;
      ++*(_DWORD *)(v12 + 280);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
      if ( (_QWORD)v16 )
        std::_Deallocate<16,0>((char *)v16, (const struct std::nothrow_t *)((v17 - v16) & 0xFFFFFFFFFFFFFFFCuLL));
      return 1;
    }
    v4 = (char *)v16;
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  if ( v4 )
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((v17 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFFCuLL));
  return 0;
}
