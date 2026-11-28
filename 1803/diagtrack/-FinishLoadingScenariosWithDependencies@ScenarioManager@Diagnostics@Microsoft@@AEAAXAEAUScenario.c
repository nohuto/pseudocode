/*
 * XREFs of ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8
 * Callers:
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E8AB8 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@QEAA@XZ @ 0x1800E1984 (--0-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@s.c)
 *     ??1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D8C (--1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@@Z @ 0x1800E4424 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioP.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800E9864 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011701C (-AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@@Z @ 0x1801170C8 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 *     ?Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV?$map@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@Z @ 0x180117280 (-Resolve@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEAV-$map@U_GUID@@VDependencyRes.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@H@std@@@std@@@std@@@2@0@Z @ 0x1801B56FC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@HULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@H@std@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801B5BE8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@.c)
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
  _QWORD *v11; // rbx
  _QWORD *k; // rdi
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  __int64 v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  int v25; // [rsp+38h] [rbp-D0h]
  _QWORD v26[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h]
  _BYTE v31[64]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v32[64]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v33; // [rsp+108h] [rbp+0h]
  __int64 v34; // [rsp+118h] [rbp+10h]
  _BYTE v35[381]; // [rsp+128h] [rbp+20h] BYREF
  char v36; // [rsp+2A5h] [rbp+19Dh]
  _BYTE v37[64]; // [rsp+3C8h] [rbp+2C0h] BYREF
  _BYTE v38[32]; // [rsp+408h] [rbp+300h] BYREF
  __int64 v39; // [rsp+428h] [rbp+320h]
  int v40; // [rsp+430h] [rbp+328h]
  int v41; // [rsp+434h] [rbp+32Ch]
  _BYTE v42[16]; // [rsp+438h] [rbp+330h] BYREF
  _QWORD *v43; // [rsp+448h] [rbp+340h]
  int v44; // [rsp+450h] [rbp+348h]
  int v45; // [rsp+454h] [rbp+34Ch]
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v30 = -2LL;
  std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>((__int64)v31);
  std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>((__int64)v32);
  v33 = 0LL;
  v34 = 0LL;
  v4 = (const struct _GUID **)*((_QWORD *)a2 + 9);
  for ( i = *v4; i != (const struct _GUID *)v4; i = *(const struct _GUID **)&i->Data1 )
  {
    if ( !LOBYTE(i[2].Data1) )
      Microsoft::Diagnostics::ScenarioDependencyResolver::AddAcceptedScenario(
        (Microsoft::Diagnostics::ScenarioDependencyResolver *)v31,
        i + 1);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 86);
  for ( j = (_QWORD *)*((_QWORD *)this + 85); j != v6; j += 36 )
  {
    v8 = *j;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*j + 72LL))(*j);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    Microsoft::Diagnostics::ScenarioDependencyResolver::AddDependentWaitingScenario(v31, v10, v9);
  }
  *(_OWORD *)&v26[1] = 0LL;
  v26[1] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve(v31, &v26[1]);
  v11 = (_QWORD *)*((_QWORD *)this + 85);
  for ( k = (_QWORD *)*((_QWORD *)this + 86); v11 != k; v11 += 36 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 16LL))(*v11);
    std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
      &v26[1],
      &v28,
      v13);
    if ( *(_BYTE *)(v28 + 44) == 1 )
    {
      if ( *((_BYTE *)v11 + 283) || *((_BYTE *)v11 + 280) != 5 )
      {
        LOBYTE(v25) = 1;
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v35,
          L"DependencyMissing_0",
          0x800000000000LL,
          0LL,
          cData,
          pData,
          v25);
        v36 |= 0x10u;
        *(_QWORD *)&v29 = L"ScenarioId";
        *((_QWORD *)&v29 + 1) = 10LL;
        v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 16LL))(*v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v35, (__int64)v37, &v29, v15);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v35,
                1,
                v16,
                v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3748LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v35);
      }
      v27 = *((_QWORD *)a2 + 1);
      Microsoft::Diagnostics::ScenarioManager::ParseSetScenarioState(v14, *v11, (_DWORD)a2, (unsigned int)&v27, 5);
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x400000008LL) != 0
        && (qword_1802D0108 & 0x400000008LL) == qword_1802D0108 )
      {
        v39 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 16LL))(*v11);
        v40 = 16;
        v41 = 0;
        v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 32LL))(*v11);
        if ( *(_QWORD *)(v20 + 24) >= 8uLL )
          v20 = *(_QWORD *)v20;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, (LPCWSTR)v20);
        LODWORD(v26[0]) = 5;
        v43 = v26;
        v44 = 4;
        v45 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230C70, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)v38);
      }
    }
    else
    {
      Microsoft::Diagnostics::ScenarioManager::AcceptScenario(
        this,
        (const struct Microsoft::Diagnostics::IScenarioDef *)*v11,
        *((_BYTE *)v11 + 281),
        *((_BYTE *)v11 + 282),
        (struct Microsoft::Diagnostics::ScenarioParsingState *)(v11 + 2),
        (__int64 **)a2);
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>,0>>::erase(
    &v26[1],
    &v27,
    *(_QWORD *)v26[1]);
  std::_Deallocate((char *)v26[1], 1uLL, 0x30uLL);
  Microsoft::Diagnostics::ScenarioDependencyResolver::~ScenarioDependencyResolver((Microsoft::Diagnostics::ScenarioDependencyResolver *)v31);
}
