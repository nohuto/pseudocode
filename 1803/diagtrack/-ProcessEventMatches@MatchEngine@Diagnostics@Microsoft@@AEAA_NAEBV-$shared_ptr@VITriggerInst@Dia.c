/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FDA70
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800B6618 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBVITriggerInst@23@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800E7000 (-GetActionableScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$share.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9D14 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9DE8 (--$emplace_back@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800FA464 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FB20C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FDE1C (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801A62F8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        __int64 *a2,
        __int64 *a3)
{
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rbx
  __int64 v10; // rcx
  char v11; // di
  ULONGLONG TickCount64; // rcx
  char *v13; // rbx
  const struct Microsoft::Diagnostics::IScenarioDef **v14; // rsi
  char *v15; // r12
  __int64 v16; // r12
  const struct Microsoft::Diagnostics::ITriggerInst *v17; // rbx
  Microsoft::Diagnostics::UsageAnalyzer *v18; // rdi
  const struct _GUID *v19; // rax
  const struct Microsoft::Diagnostics::IScenarioDef *v20; // rbx
  __int64 v21; // r12
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *i; // rbx
  __int64 *v25; // rax
  std::_Ref_count_base *v26; // rcx
  __int64 *v27; // rax
  __int64 *NewInFlightScenario; // rax
  const void *v29; // rax
  std::_Ref_count_base *v30; // rcx
  char v32[8]; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+40h] [rbp-51h] BYREF
  void *v34; // [rsp+50h] [rbp-41h] BYREF
  char *v35; // [rsp+58h] [rbp-39h]
  __int64 v36; // [rsp+60h] [rbp-31h]
  const struct Microsoft::Diagnostics::IScenarioDef **v37; // [rsp+68h] [rbp-29h]
  __int64 v38; // [rsp+70h] [rbp-21h]
  _QWORD v39[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v40; // [rsp+88h] [rbp-9h] BYREF
  std::_Ref_count_base *v41; // [rsp+90h] [rbp-1h]
  std::_Ref_count_base *v42[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v43[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v44; // [rsp+F8h] [rbp+67h]
  char v45; // [rsp+100h] [rbp+6Fh] BYREF
  char v46; // [rsp+110h] [rbp+7Fh] BYREF

  v38 = -2LL;
  v6 = xmmword_1802D6898;
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)this,
    (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_1802D6898 + 200),
    (_DWORD *)xmmword_1802D6898 + 71);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v7,
    (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 608),
    (_DWORD *)v6 + 173);
  if ( (*(_BYTE *)(*a2 + 380) & 8) != 0 && (*(_BYTE *)(*a2 + 381) & 0x10) == 0 )
  {
    v9 = xmmword_1802D6898;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_1802D6898 + 200),
      (_DWORD *)xmmword_1802D6898 + 72);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v10,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v9 + 608),
      (_DWORD *)v9 + 174);
  }
  v11 = 0;
  v44 = 0;
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 10) > 0x36EE80 )
  {
    *((_QWORD *)this + 10) = TickCount64;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 14);
    *((_QWORD *)this + 17) = *((_QWORD *)this + 16);
  }
  Microsoft::Diagnostics::ScenarioManager::GetActionableScenariosByTrigger(
    (__int64)xmmword_1802D67F8,
    (__int64)&v34,
    (_BYTE *)*a2,
    (_QWORD **)this + 16);
  v13 = (char *)v34;
  v14 = (const struct Microsoft::Diagnostics::IScenarioDef **)v34;
  v15 = v35;
  v37 = (const struct Microsoft::Diagnostics::IScenarioDef **)v35;
  if ( v34 != v35 )
  {
    while ( 1 )
    {
      v16 = (v15 - v13) >> 4;
      v17 = (const struct Microsoft::Diagnostics::ITriggerInst *)*a2;
      v18 = xmmword_1802D6898;
      v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14 + 16LL))(*v14);
      Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(v18, v19, v17, v16);
      v20 = *v14;
      v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 40LL))(*a2);
      v22 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v20 + 144LL))(v20);
      v23 = (_QWORD *)v22[1];
      for ( i = (_QWORD *)*v22;
            i != v23 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 16LL))(v21, *i);
            ++i )
      {
        ;
      }
      if ( i != v23 )
        break;
      v11 = v44;
LABEL_29:
      v14 += 2;
      v15 = v35;
      v13 = (char *)v34;
      if ( v14 == v37 )
        goto LABEL_30;
    }
    v11 = 1;
    v44 = 1;
    *(_OWORD *)v33 = 0LL;
    Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, *v14);
    if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*v14 + 200LL))(
                     *v14,
                     &v45) )
    {
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*v14 + 200LL))(
                       *v14,
                       &v46) == 2 )
      {
        v27 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)this, &v40, a2, a3, v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v33,
          v27);
        if ( v41 )
          std::_Ref_count_base::_Decref(v41);
        if ( !v33[0] )
        {
          Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
          goto LABEL_26;
        }
        goto LABEL_25;
      }
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)*v14 + 200LL))(
                       *v14,
                       v32) != 1
        || (unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this) )
      {
LABEL_26:
        if ( v33[1] )
          std::_Ref_count_base::_Decref(v33[1]);
        goto LABEL_29;
      }
      NewInFlightScenario = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                              (__int64)this,
                              v42,
                              a2,
                              a3,
                              v14);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v33,
        NewInFlightScenario);
      v26 = v42[1];
    }
    else
    {
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
      v25 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)this, v39, a2, a3, v14);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v33,
        v25);
      v26 = (std::_Ref_count_base *)v39[1];
    }
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    if ( !v33[0] )
      goto LABEL_26;
LABEL_25:
    v29 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*v14 + 16LL))(*v14);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 12,
      (__int64)v43,
      v29);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>(
      v43[0] + 48,
      v33);
    goto LABEL_26;
  }
LABEL_30:
  if ( v13 )
  {
    if ( v13 != v15 )
    {
      do
      {
        v30 = (std::_Ref_count_base *)*((_QWORD *)v13 + 1);
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        v13 += 16;
      }
      while ( v13 != v15 );
      v13 = (char *)v34;
    }
    std::_Deallocate(v13, (v36 - (__int64)v13) >> 4, 0x10uLL);
  }
  return v11;
}
