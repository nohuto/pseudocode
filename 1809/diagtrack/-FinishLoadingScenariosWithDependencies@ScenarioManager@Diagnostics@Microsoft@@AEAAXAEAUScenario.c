/*
 * XREFs of ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180110D34
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180055428 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010B484 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C860 (--1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010D510 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x180114ADC (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@0@Z @ 0x18011CD38 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@HULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@H@std@@@std@.c)
 *     ?AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180157E04 (-AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x180157EA8 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 *     ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x180158040 (-Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV-$map@U_GUID@@VDependencyRes.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct Microsoft::Diagnostics::ScenarioStorageState *a2)
{
  const struct _GUID **v4; // rdi
  const struct _GUID *i; // rbx
  _QWORD *v6; // r15
  _QWORD *j; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rdi
  int v12; // ecx
  const void *v13; // r12
  __int64 *v14; // r15
  __int64 *v15; // rbx
  __int64 *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // eax
  int v23; // ebx
  __int64 v24; // rcx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  int v27; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *k; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+70h] [rbp-98h]
  __m128i v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  _BYTE v35[16]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v36[24]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v37[8]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v38[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v39; // [rsp+148h] [rbp+40h]
  __int64 v40; // [rsp+158h] [rbp+50h]
  _BYTE v41[784]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v42[64]; // [rsp+478h] [rbp+370h] BYREF
  _BYTE pData[32]; // [rsp+4B8h] [rbp+3B0h] BYREF
  __int64 v44; // [rsp+4D8h] [rbp+3D0h]
  __int64 v45; // [rsp+4E0h] [rbp+3D8h]
  _DWORD *v46; // [rsp+4E8h] [rbp+3E0h]
  __int64 v47; // [rsp+4F0h] [rbp+3E8h]
  __int64 v48; // [rsp+4F8h] [rbp+3F0h]
  _DWORD v49[2]; // [rsp+500h] [rbp+3F8h] BYREF
  int *v50; // [rsp+508h] [rbp+400h]
  __int64 v51; // [rsp+510h] [rbp+408h]
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  v34 = -2LL;
  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(v37);
  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(v38);
  v39 = 0LL;
  v40 = 0LL;
  v4 = (const struct _GUID **)*((_QWORD *)a2 + 9);
  for ( i = *v4; i != (const struct _GUID *)v4; i = *(const struct _GUID **)&i->Data1 )
  {
    if ( !LOBYTE(i[2].Data1) )
      Microsoft::Diagnostics::ScenarioDependencyResolver::AddAcceptedScenario(
        (Microsoft::Diagnostics::ScenarioDependencyResolver *)v37,
        i + 1);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 78);
  for ( j = (_QWORD *)*((_QWORD *)this + 77); j != v6; j += 5 )
  {
    v8 = *j;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*j + 128LL))(*j);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
    Microsoft::Diagnostics::ScenarioDependencyResolver::AddDependentWaitingScenario(v37, v10, v9);
  }
  v28 = 0LL;
  *(_QWORD *)&v28 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve(v37, &v28);
  v11 = (_QWORD *)*((_QWORD *)this + 77);
  for ( k = (_QWORD *)*((_QWORD *)this + 78); v11 != k; v11 += 5 )
  {
    v13 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 72LL))(*v11);
    v14 = (__int64 *)v28;
    v15 = *(__int64 **)(v28 + 8);
    v16 = (__int64 *)v28;
    if ( *((_BYTE *)v15 + 25) )
      goto LABEL_17;
    do
    {
      if ( memcmp_0((char *)v15 + 28, v13, 0x10uLL) >= 0 )
      {
        v16 = v15;
        v15 = (__int64 *)*v15;
      }
      else
      {
        v15 = (__int64 *)v15[2];
      }
    }
    while ( !*((_BYTE *)v15 + 25) );
    if ( v16 == v14 || memcmp_0(v13, (char *)v16 + 28, 0x10uLL) < 0 )
LABEL_17:
      v16 = v14;
    if ( *((_BYTE *)v16 + 44) == 1 )
    {
      if ( *((_BYTE *)v11 + 35) || *((_BYTE *)v11 + 32) != 4 )
      {
        v32[1] = L"DependencyMissing_0";
        v32[2] = 19LL;
        v30 = *(__m128i *)&v32[1];
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v41,
          (__int128 *)v30.m128i_i8,
          0x1000000LL,
          0x800000000000LL,
          0,
          0);
        v17 = *v11;
        v33.m128i_i64[0] = (__int64)L"ScenarioId";
        v33.m128i_i64[1] = 10LL;
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
        v30 = v33;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v41, (__int64)v42, &v30, v18);
        v30 = 0LL;
        v19 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)&v31,
                          (unsigned __int8 **)&v30);
        v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
                *v19,
                v20,
                v21);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3732LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
      }
      Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(v12, *v11, (_DWORD)a2, *((_QWORD *)a2 + 1), 4);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000008uLL) )
      {
        v44 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 72LL))(*v11);
        v45 = 16LL;
        v23 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v11 + 88LL))(*v11, v35) + 8);
        v24 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v11 + 88LL))(*v11, v36);
        v46 = v49;
        v47 = 2LL;
        v48 = v24;
        v49[0] = 2 * v23;
        v49[1] = 0;
        v27 = 4;
        v50 = &v27;
        v51 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B2AAE, v25, v26, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      Microsoft::Diagnostics::ScenarioManager::AcceptScenario(
        (__int64)this,
        (const struct Microsoft::Diagnostics::IScenarioDef *)*v11,
        *((_BYTE *)v11 + 33),
        *((_BYTE *)v11 + 34),
        (__int64 **)v11 + 2,
        (__int64)a2);
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>,0>>::erase(
    &v28,
    &k,
    *(_QWORD *)v28);
  std::_Deallocate<16,0>((void *)v28, (const struct std::nothrow_t *)0x30);
  Microsoft::Diagnostics::ScenarioDependencyResolver::~ScenarioDependencyResolver((Microsoft::Diagnostics::ScenarioDependencyResolver *)v37);
}
