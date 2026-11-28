/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A844
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x180032480 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800DAB5C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F824C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1801112C4 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180113000 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127BF0 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x180127D3C (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x18012817C (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801283CC (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801291B4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012ADB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012E5E0 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012E8DC (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K_K2@Z @ 0x1802022A4 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        _QWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  ULONGLONG TickCount64; // rax
  DWORD v12; // ecx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  struct _GUID *v15; // rbx
  __int128 *v16; // r12
  _QWORD *v17; // rdx
  _QWORD *i; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  Microsoft::Diagnostics::ScenarioManager *v22; // rsi
  Microsoft::Diagnostics::ScenarioCounterStorage *v23; // rsi
  __int64 *v24; // rax
  std::_Ref_count_base *v25; // rcx
  __int64 *v26; // rax
  std::_Ref_count_base *v27; // rsi
  __int64 *v28; // rax
  const void *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // eax
  struct Microsoft::Diagnostics::IScenarioDef *v33; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v34; // [rsp+38h] [rbp-C8h]
  std::_Ref_count_base *v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID *v37; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v38; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v39; // [rsp+70h] [rbp-90h] BYREF
  __int128 v40; // [rsp+78h] [rbp-88h]
  __int128 v41; // [rsp+88h] [rbp-78h]
  unsigned __int64 *v42; // [rsp+98h] [rbp-68h]
  _Mtx_t v43; // [rsp+A0h] [rbp-60h] BYREF
  char v44; // [rsp+A8h] [rbp-58h]
  _OWORD v45[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 *v46; // [rsp+D0h] [rbp-30h]
  char v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  _QWORD v49[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h] BYREF
  std::_Ref_count_base *v51; // [rsp+100h] [rbp+0h]
  std::_Ref_count_base *v52[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v53[9]; // [rsp+118h] [rbp+18h] BYREF
  DWORD v54; // [rsp+170h] [rbp+70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+178h] [rbp+78h] BYREF
  char v56; // [rsp+188h] [rbp+88h] BYREF

  v48 = -2LL;
  v6 = (__int64)*(&xmmword_180344FF0 + 1);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)this,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180344FF0 + 1) + 200),
    (_DWORD *)*(&xmmword_180344FF0 + 1) + 71);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v7,
    (struct _Mtx_internal_imp_t *)(v6 + 608),
    (_DWORD *)(v6 + 692));
  if ( (*((_BYTE *)*a2 + 380) & 8) != 0 && (*((_BYTE *)*a2 + 381) & 0x10) == 0 )
  {
    v9 = (__int64)*(&xmmword_180344FF0 + 1);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_180344FF0 + 1) + 200),
      (_DWORD *)*(&xmmword_180344FF0 + 1) + 72);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v10,
      (struct _Mtx_internal_imp_t *)(v9 + 608),
      (_DWORD *)(v9 + 696));
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)this + 20) > 0x36EE80 )
  {
    *((_QWORD *)this + 20) = TickCount64;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 24);
    *((_QWORD *)this + 27) = *((_QWORD *)this + 26);
  }
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger((__int64)qword_180344F58, (__int64)&v37, *a2);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v12 )
    v12 = 1;
  v54 = v12;
  std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
    (__int128 *)v37,
    v38,
    (__int64)&v54);
  if ( (*((_BYTE *)*a2 + 381) & 0x10) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    v14 = 1LL;
    if ( (unsigned __int64)(((char *)v38 - (char *)v37) >> 4) > 1 )
      v14 = ((char *)v38 - (char *)v37) >> 4;
    v13 = *((_QWORD *)*a2 + 80) / v14;
  }
  v39 = v13;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v15 = v37;
  v16 = v38;
  while ( v15 != (struct _GUID *)v16 )
  {
    *(_QWORD *)&v40 = v15;
    *((_QWORD *)&v40 + 1) = a2;
    *(_QWORD *)&v41 = &v37;
    *((_QWORD *)&v41 + 1) = &CurrentThreadCycleTime;
    v42 = &v39;
    v45[0] = v40;
    v45[1] = v41;
    v46 = &v39;
    v47 = 1;
    v17 = (_QWORD *)*((_QWORD *)this + 27);
    for ( i = (_QWORD *)*((_QWORD *)this + 26);
          i != v17 && (*i != *(_QWORD *)&v15->Data1 || i[1] != *(_QWORD *)v15->Data4);
          i += 2 )
    {
      ;
    }
    if ( i != v17 )
    {
      v19 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v20 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v19);
      CurrentThreadCycleTime = v21;
      Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
        *(&xmmword_180344FF0 + 1),
        v15,
        *a2,
        ((char *)v38 - (char *)v37) >> 4,
        v20,
        v39);
      goto LABEL_51;
    }
    v22 = qword_180344F58;
    if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(qword_180344F58, v15) )
      (*(void (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::IScenarioDef **, struct _GUID *))(**((_QWORD **)v22 + 76) + 8LL))(
        *((_QWORD *)v22 + 76),
        &v33,
        v15);
    else
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(&v33);
    v23 = *(&xmmword_180344FA0 + 1);
    if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
            *(&xmmword_180344FA0 + 1),
            v33)
      && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v23, v33) )
    {
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      v47 = 0;
      lambda_057338204f7a40bfa473c5d429415305_::operator()((__int64)v45);
      break;
    }
    *(_OWORD *)v35 = 0LL;
    Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(this, v33);
    if ( !*(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, DWORD *))(*(_QWORD *)v33 + 264LL))(
                      v33,
                      &v54) )
    {
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
      v24 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
              (__int64)this,
              v49,
              (__int64 *)a2,
              a3,
              &v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v35,
        v24);
      v25 = (std::_Ref_count_base *)v49[1];
      goto LABEL_37;
    }
    if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, _FILETIME *))(*(_QWORD *)v33 + 264LL))(
                     v33,
                     &SystemTimeAsFileTime) == 2 )
    {
      v26 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
              (__int64)this,
              &v50,
              (__int64 *)a2,
              a3,
              &v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v35,
        v26);
      if ( v51 )
        std::_Ref_count_base::_Decref(v51);
      v27 = v35[0];
      if ( v35[0] )
        goto LABEL_40;
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
    }
    else if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v33 + 264LL))(
                          v33,
                          &v56) == 1
           && !(unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this) )
    {
      v28 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
              (__int64)this,
              v52,
              (__int64 *)a2,
              a3,
              &v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v35,
        v28);
      v25 = v52[1];
LABEL_37:
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      v27 = v35[0];
      if ( !v35[0] )
        goto LABEL_46;
LABEL_40:
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v43,
        (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
      v29 = (const void *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v33 + 72LL))(v33);
      std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
        (__int64 *)this + 22,
        (__int64)v53,
        v29);
      v30 = v53[0] + 48LL;
      v31 = *(_QWORD *)(v53[0] + 56LL);
      if ( *(_QWORD *)(v53[0] + 64LL) == v31 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
          (char **)v30,
          (char *)v31,
          v35);
      }
      else
      {
        *(_QWORD *)v31 = v27;
        *(std::_Ref_count_base **)(v31 + 8) = v35[1];
        *(_OWORD *)v35 = 0LL;
        *(_QWORD *)(v30 + 8) += 16LL;
      }
      if ( v44 )
      {
        v32 = _Mtx_unlock(v43);
        if ( v32 )
          std::_Throw_C_error(v32);
      }
    }
LABEL_46:
    if ( v35[1] )
      std::_Ref_count_base::_Decref(v35[1]);
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
    v47 = 0;
    lambda_057338204f7a40bfa473c5d429415305_::operator()((__int64)v45);
LABEL_51:
    ++v15;
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v37);
}
