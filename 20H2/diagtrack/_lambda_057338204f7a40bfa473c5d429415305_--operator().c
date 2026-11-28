/*
 * XREFs of _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x180104808
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003F538 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     wil::details::lambda_call__lambda_057338204f7a40bfa473c5d429415305___::_lambda_call__lambda_057338204f7a40bfa473c5d429415305___ @ 0x1801047E8 (wil--details--lambda_call__lambda_057338204f7a40bfa473c5d429415305___--_lambda_call__lambda_0573.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18007C910 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Dia.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18007C98C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18011E960 (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x1801471EC (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_057338204f7a40bfa473c5d429415305_::operator()(char *a1)
{
  char *v1; // rbx
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v2; // r14
  struct _Mtx_internal_imp_t *v3; // rdi
  HANDLE CurrentThread; // rax
  unsigned __int64 *v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 i; // r13
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // r8
  __int64 *v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r15
  const void *v16; // r15
  char *v17; // rax
  int v18; // r9d
  struct Microsoft::Diagnostics::ITriggerInst *v19; // r10
  __int64 v20; // rdx
  unsigned int v21; // eax
  int v22; // ecx
  float v23; // xmm1_4
  char *v24; // rsi
  __int64 v25; // r15
  const void *v26; // rdi
  _OWORD *v27; // rsi
  char *v28; // rax
  struct _Mtx_internal_imp_t *v29; // r15
  int v30; // eax
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // [rsp+30h] [rbp-38h] BYREF
  _OWORD *v34; // [rsp+38h] [rbp-30h] BYREF
  char *v35; // [rsp+40h] [rbp-28h] BYREF
  struct _Mtx_internal_imp_t *v36; // [rsp+48h] [rbp-20h]
  char *v37; // [rsp+50h] [rbp-18h]
  unsigned __int64 CycleTime; // [rsp+B0h] [rbp+48h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v39; // [rsp+B8h] [rbp+50h]
  __int64 v40; // [rsp+C0h] [rbp+58h]
  _OWORD *v41; // [rsp+C8h] [rbp+60h] BYREF

  v1 = a1;
  v2 = xmmword_180385A70;
  v3 = (struct _Mtx_internal_imp_t *)**((_QWORD **)a1 + 4);
  v36 = v3;
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v5 = (unsigned __int64 *)*((_QWORD *)v1 + 3);
  v6 = CycleTime;
  if ( !*v5 || !CycleTime )
    goto LABEL_46;
  for ( i = (CycleTime - *v5) & -(__int64)(*v5 < CycleTime); ; i = 0LL )
  {
    *v5 = v6;
    v40 = (__int64)(*(_QWORD *)(*((_QWORD *)v1 + 2) + 8LL) - **((_QWORD **)v1 + 2)) >> 4;
    v39 = (struct Microsoft::Diagnostics::ITriggerInst *)**((_QWORD **)v1 + 1);
    CycleTime = *(_QWORD *)v1;
    v1 = (char *)v2 + 936;
    v8 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
    if ( v8 )
    {
      std::_Throw_C_error(v8);
      __debugbreak();
      goto LABEL_43;
    }
    *((_QWORD *)v2 + 143) += i;
    *((_QWORD *)v2 + 142) += v3;
    v9 = _Mtx_unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
    if ( !v9 )
      break;
LABEL_44:
    std::_Throw_C_error(v9);
LABEL_45:
    std::_Throw_C_error(v30);
LABEL_46:
    ;
  }
  v3 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 200);
  v37 = (char *)v2 + 200;
  v10 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 200));
  if ( v10 )
  {
LABEL_43:
    std::_Throw_C_error(v10);
    goto LABEL_44;
  }
  v12 = (__int64 *)((char *)v2 + 312);
  v13 = *((_QWORD *)v2 + 39);
  v14 = *(_QWORD *)(v13 + 8);
  v15 = v13;
  if ( !*(_BYTE *)(v14 + 25) )
  {
    v16 = (const void *)CycleTime;
    do
    {
      if ( memcmp_0((const void *)(v14 + 32), v16, 0x10uLL) >= 0 )
      {
        v13 = v14;
        v14 = *(_QWORD *)v14;
      }
      else
      {
        v14 = *(_QWORD *)(v14 + 16);
      }
    }
    while ( !*(_BYTE *)(v14 + 25) );
    v15 = *v12;
  }
  if ( v13 == v15 || memcmp_0((const void *)CycleTime, (const void *)(v13 + 32), 0x10uLL) < 0 )
  {
    v41 = (_OWORD *)CycleTime;
    v17 = (char *)std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                    (__int64)v2 + 312,
                    v15,
                    v11,
                    &v41);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *> *>(
      (__int64)v2 + 312,
      &v33,
      (_QWORD *)v13,
      v17 + 32,
      v17);
    v13 = v33;
  }
  v18 = v40;
  v19 = v39;
  if ( (unsigned int)v40 <= 1 || (*((_BYTE *)v39 + 573) & 0x10) != 0 )
  {
    LOBYTE(v11) = 0;
    v20 = 68LL;
  }
  else
  {
    LOBYTE(v11) = 1;
    v20 = 72LL;
  }
  v21 = *(_DWORD *)(v20 + v13);
  v22 = v21 + 1;
  if ( v21 + 1 < v21 )
    v22 = -1;
  *(_DWORD *)(v20 + v13) = v22;
  v23 = FLOAT_1_0;
  if ( (_BYTE)v11 )
    v23 = 1.0 / (float)v18;
  *(float *)(v13 + 76) = v23 + *(float *)(v13 + 76);
  if ( (*((_BYTE *)v19 + 572) & 8) != 0 )
    ++*(_WORD *)(v13 + 88);
  v1 = (char *)*v12;
  v24 = *(char **)(*v12 + 8);
  v25 = *v12;
  if ( !v24[25] )
  {
    v26 = (const void *)CycleTime;
    do
    {
      if ( memcmp_0(v24 + 32, v26, 0x10uLL) >= 0 )
      {
        v1 = v24;
        v24 = *(char **)v24;
      }
      else
      {
        v24 = (char *)*((_QWORD *)v24 + 2);
      }
    }
    while ( !v24[25] );
    v25 = *v12;
    v3 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 200);
  }
  v27 = (_OWORD *)CycleTime;
  if ( v1 == (char *)v25 || memcmp_0((const void *)CycleTime, v1 + 32, 0x10uLL) < 0 )
  {
    v34 = v27;
    v28 = (char *)std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                    (__int64)v2 + 312,
                    v25,
                    v11,
                    &v34);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *> *>(
      (__int64)v2 + 312,
      &v35,
      v1,
      v28 + 32,
      v28);
    v1 = v35;
  }
  v29 = v36;
  *((_QWORD *)v1 + 6) += (char *)v36 + i;
  v30 = _Mtx_unlock(v3);
  if ( v30 )
    goto LABEL_45;
  if ( *((_BYTE *)v2 + 336) )
  {
    v36 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 608);
    std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 608));
    v31 = (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                                                         (char *)v2 + 712,
                                                                         v27);
    Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(v31, v39, v40);
    v32 = (_QWORD *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                      (char *)v2 + 712,
                      v27);
    *v32 += (char *)v29 + i;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 608));
  }
}
