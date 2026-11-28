/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012AF84
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012ADB4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18007F9DC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18007FCE4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800C993C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F9BBC (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x180110D40 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180112834 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180128300 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x18012844C (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x180128888 (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180128AE0 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801298F4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B504 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012EF24 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18012F220 (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K_K2@Z @ 0x18020C08C (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  ULONGLONG TickCount64; // rax
  DWORD v12; // ecx
  unsigned __int64 v13; // rcx
  struct _GUID *v14; // rsi
  __int128 *v15; // r13
  _QWORD *v16; // rdx
  _QWORD *i; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  Microsoft::Diagnostics::ScenarioManager *v22; // rbx
  Microsoft::Diagnostics::ScenarioCounterStorage *v23; // rbx
  __int64 *NewInFlightScenario; // rax
  std::_Ref_count_base *v25; // rcx
  __int64 *v26; // rax
  std::_Ref_count_base *v27; // r14
  __int64 *v28; // rax
  const void *v29; // rax
  _QWORD *v30; // rcx
  std::_Ref_count_base **v31; // rdx
  int v32; // eax
  struct Microsoft::Diagnostics::IScenarioDef *v33[2]; // [rsp+38h] [rbp-D0h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-A8h] BYREF
  struct _GUID *v37; // [rsp+68h] [rbp-A0h] BYREF
  __int128 *v38; // [rsp+70h] [rbp-98h]
  __int128 v39; // [rsp+80h] [rbp-88h]
  __int128 v40; // [rsp+90h] [rbp-78h]
  unsigned __int64 *v41; // [rsp+A0h] [rbp-68h]
  _Mtx_t v42; // [rsp+A8h] [rbp-60h] BYREF
  char v43; // [rsp+B0h] [rbp-58h]
  _OWORD v44[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 *v45; // [rsp+D8h] [rbp-30h]
  char v46; // [rsp+E0h] [rbp-28h]
  __int64 v47; // [rsp+E8h] [rbp-20h]
  _QWORD v48[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v49; // [rsp+100h] [rbp-8h] BYREF
  std::_Ref_count_base *v50; // [rsp+108h] [rbp+0h]
  std::_Ref_count_base *v51[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v52[9]; // [rsp+120h] [rbp+18h] BYREF
  DWORD v53; // [rsp+178h] [rbp+70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+180h] [rbp+78h] BYREF
  char v55; // [rsp+190h] [rbp+88h] BYREF

  v47 = -2LL;
  v6 = (__int64)*(&xmmword_1803812E0 + 1);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    (__int64)this,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_1803812E0 + 1) + 200),
    (_DWORD *)*(&xmmword_1803812E0 + 1) + 71);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v7,
    (struct _Mtx_internal_imp_t *)(v6 + 608),
    (_DWORD *)(v6 + 692));
  if ( (*((_BYTE *)*a2 + 572) & 8) != 0 && (*((_BYTE *)*a2 + 573) & 0x10) == 0 )
  {
    v9 = (__int64)*(&xmmword_1803812E0 + 1);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v8,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)*(&xmmword_1803812E0 + 1) + 200),
      (_DWORD *)*(&xmmword_1803812E0 + 1) + 72);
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
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger((__int64)qword_180381248, (__int64)&v37, *a2);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = (SystemTimeAsFileTime.dwLowDateTime ^ SystemTimeAsFileTime.dwHighDateTime) % 0x7FFFFFFF;
  if ( !v12 )
    v12 = 1;
  v53 = v12;
  std::shuffle<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_GUID>>>,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>(
    (__int128 *)v37,
    v38,
    (__int64)&v53);
  if ( (*((_BYTE *)*a2 + 573) & 0x10) != 0 )
  {
    v36 = 0LL;
  }
  else
  {
    v13 = 1LL;
    if ( (unsigned __int64)(((char *)v38 - (char *)v37) >> 4) > 1 )
      v13 = ((char *)v38 - (char *)v37) >> 4;
    v36 = *((_QWORD *)*a2 + 104) / v13;
  }
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v14 = v37;
  v15 = v38;
  while ( v14 != (struct _GUID *)v15 )
  {
    *(_QWORD *)&v39 = v14;
    *((_QWORD *)&v39 + 1) = a2;
    *(_QWORD *)&v40 = &v37;
    *((_QWORD *)&v40 + 1) = &CurrentThreadCycleTime;
    v41 = &v36;
    v44[0] = v39;
    v44[1] = v40;
    v45 = &v36;
    v46 = 1;
    v16 = (_QWORD *)*((_QWORD *)this + 27);
    for ( i = (_QWORD *)*((_QWORD *)this + 26);
          i != v16 && (*i != *(_QWORD *)&v14->Data1 || i[1] != *(_QWORD *)v14->Data4);
          i += 2 )
    {
      ;
    }
    if ( i != v16 )
    {
      v18 = *(&xmmword_1803812E0 + 1);
      v19 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v20 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v19);
      CurrentThreadCycleTime = v21;
      Microsoft::Diagnostics::UsageAnalyzer::ReportCandidateTrigger(
        v18,
        v14,
        *a2,
        ((char *)v38 - (char *)v37) >> 4,
        v20,
        v36);
      goto LABEL_51;
    }
    v22 = qword_180381248;
    if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(qword_180381248, v14) )
      (*(void (__fastcall **)(_QWORD, struct Microsoft::Diagnostics::IScenarioDef **, struct _GUID *))(**((_QWORD **)v22 + 76) + 8LL))(
        *((_QWORD *)v22 + 76),
        v33,
        v14);
    else
      *(_OWORD *)v33 = 0LL;
    v23 = *(&xmmword_180381290 + 1);
    if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
            *(&xmmword_180381290 + 1),
            v33[0])
      && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v23, v33[0]) )
    {
      if ( v33[1] )
        std::_Ref_count_base::_Decref(v33[1]);
      v46 = 0;
      lambda_057338204f7a40bfa473c5d429415305_::operator()((__int64)v44);
      break;
    }
    *(_OWORD *)v34 = 0LL;
    Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios((__int64 **)this, v33[0]);
    if ( !*(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, DWORD *))(*(_QWORD *)v33[0] + 264LL))(
                      v33[0],
                      &v53) )
    {
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
      NewInFlightScenario = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                              (__int64)this,
                              v48,
                              (__int64 *)a2,
                              a3,
                              v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v34,
        NewInFlightScenario);
      v25 = (std::_Ref_count_base *)v48[1];
      goto LABEL_37;
    }
    if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, _FILETIME *))(*(_QWORD *)v33[0] + 264LL))(
                     v33[0],
                     &SystemTimeAsFileTime) == 2 )
    {
      v26 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
              (__int64)this,
              &v49,
              (__int64 *)a2,
              a3,
              v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v34,
        v26);
      if ( v50 )
        std::_Ref_count_base::_Decref(v50);
      v27 = v34[0];
      if ( v34[0] )
        goto LABEL_40;
      Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this);
    }
    else if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v33[0] + 264LL))(
                          v33[0],
                          &v55) == 1
           && !(unsigned __int8)Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(this) )
    {
      v28 = Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario((__int64)this, v51, (__int64 *)a2, a3, v33);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v34,
        v28);
      v25 = v51[1];
LABEL_37:
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      v27 = v34[0];
      if ( !v34[0] )
        goto LABEL_46;
LABEL_40:
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v42,
        (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
      v29 = (const void *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v33[0] + 72LL))(v33[0]);
      std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
        (__int64 **)this + 22,
        (__int64)v52,
        v29);
      v30 = (_QWORD *)(v52[0] + 48);
      v31 = *(std::_Ref_count_base ***)(v52[0] + 56);
      if ( *(std::_Ref_count_base ***)(v52[0] + 64) == v31 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
          v30,
          v31,
          v34);
      }
      else
      {
        *v31 = v27;
        v31[1] = v34[1];
        *(_OWORD *)v34 = 0LL;
        v30[1] += 16LL;
      }
      if ( v43 )
      {
        v32 = _Mtx_unlock(v42);
        if ( v32 )
          std::_Throw_C_error(v32);
      }
    }
LABEL_46:
    if ( v34[1] )
      std::_Ref_count_base::_Decref(v34[1]);
    if ( v33[1] )
      std::_Ref_count_base::_Decref(v33[1]);
    v46 = 0;
    lambda_057338204f7a40bfa473c5d429415305_::operator()((__int64)v44);
LABEL_51:
    ++v14;
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v37);
}
