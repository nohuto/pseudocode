/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A1850
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A1770 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18001FC6C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180020FC8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@std@@PEAX@1@@Z @ 0x18008C6A0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18008C6A0.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008F7BC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18009F15C (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009FFBC (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A0088 (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A00D4 (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x1800A0160 (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800A1144 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800A1C5C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800A1DA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x1800A1DE0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800A1DE0.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180134A84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?_Clear_and_reserve_geometric@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180138528 (-_Clear_and_reserve_geometric@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, _BYTE *a2)
{
  int *v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  void **v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 *DeserializedMonitoredEventMap; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const void *v19; // r14
  size_t v20; // rbx
  char *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  __int16 v32; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v33[3]; // [rsp+28h] [rbp-D8h] BYREF
  char v34; // [rsp+40h] [rbp-C0h]
  _QWORD v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v37[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v38[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v39[3]; // [rsp+98h] [rbp-68h] BYREF
  bool v40[8]; // [rsp+B0h] [rbp-50h] BYREF
  char *v41[4]; // [rsp+B8h] [rbp-48h] BYREF
  char *v42[4]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v43[2]; // [rsp+F8h] [rbp-8h] BYREF
  void *v44[3]; // [rsp+108h] [rbp+8h] BYREF
  int v45; // [rsp+120h] [rbp+20h]
  int v46; // [rsp+124h] [rbp+24h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int16 v48; // [rsp+130h] [rbp+30h]
  int v49; // [rsp+134h] [rbp+34h]

  v35[0] = a2;
  v3 = *(int **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v3);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v38,
    *(struct sqlite3_stmt **)v3,
    v3[2]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v38, (__int64)v33);
  if ( v34 )
  {
    Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v40);
    v45 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v33, v5, v6);
    v40[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>((__int64)v33, v7, v8);
    v9 = (void **)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v33, &v36);
    std::string::assign(v41, *v9, _mm_srli_si128(*(__m128i *)v9, 8).m128i_u64[0]);
    v10 = *(__m128i *)Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v33, &v36);
    std::string::assign(v42, (void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
    v36 = *(_OWORD *)Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v33, v39, v11);
    DeserializedMonitoredEventMap = (__int64 *)Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                                 v12,
                                                 (__int64)v35,
                                                 &v36);
    if ( v43 != DeserializedMonitoredEventMap )
    {
      v14 = (_QWORD *)v43[0];
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,bool>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,bool>,void *>>>(
        (__int64)v43,
        (__int64)v43,
        *(__int64 **)(v43[0] + 8));
      v14[1] = v14;
      *v14 = v14;
      v14[2] = v14;
      v43[1] = 0LL;
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
        v43,
        DeserializedMonitoredEventMap);
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v35,
      v35);
    Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v33, v37, v15);
    if ( v37[0] < 0LL )
    {
      _o_terminate(v17, v16, v18);
      __debugbreak();
      JUMPOUT(0x1800A1B0FLL);
    }
    v19 = (const void *)v37[1];
    v20 = v37[0];
    v21 = (char *)v44[0];
    if ( v37[0] > (char *)v44[2] - (char *)v44[0] )
    {
      std::vector<enum gsl::byte>::_Clear_and_reserve_geometric(v44, v37[0]);
      v21 = (char *)v44[0];
    }
    memmove_0(v21, v19, v20);
    v44[1] = &v21[v20];
    v46 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v33, v22, v23);
    v47 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v33, v24, v25);
    LOBYTE(v28) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v33, v26, v27);
    v29 = *Microsoft::Diagnostics::StorageBufferType::_from_integral((__int64)&v32, v28);
    LOBYTE(v32) = 1;
    HIBYTE(v32) = v29;
    v48 = v32;
    v49 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v33, v30, v31);
    Microsoft::Diagnostics::ReadResult::ReadResult(a2, v40);
    a2[136] = 1;
    std::vector<unsigned char>::_Tidy(v44);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      v43,
      v43);
    std::string::_Tidy_deallocate(v42);
    std::string::_Tidy_deallocate(v41);
    if ( v34 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v33);
  }
  else
  {
    memset_0(a2, 0, 0x90uLL);
    *a2 = 0;
    a2[136] = 0;
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v38);
  return a2;
}
