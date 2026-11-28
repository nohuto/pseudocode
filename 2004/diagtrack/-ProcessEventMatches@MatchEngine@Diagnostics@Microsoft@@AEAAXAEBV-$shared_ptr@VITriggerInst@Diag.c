/*
 * XREFs of ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800435F8
 * Callers:
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180044400 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@@Z @ 0x18002994C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microso.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18002E958 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18002EA20 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18003E568 (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800431E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180043E04 (-GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Di.c)
 *     ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180043E68 (-AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1800440CC (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     _lambda_057338204f7a40bfa473c5d429415305_::operator() @ 0x18005FF3C (_lambda_057338204f7a40bfa473c5d429415305_--operator().c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18007C46C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18010FC30 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180115660 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1801300E0 (--$_Emplace_reallocate@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches(
        Microsoft::Diagnostics::MatchEngine *this,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r13
  Microsoft::Diagnostics::MatchEngine *v4; // rsi
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  ULONGLONG TickCount64; // rax
  unsigned int v9; // edi
  char v10; // al
  unsigned __int64 i; // r15
  __int64 v12; // r14
  __int128 *v13; // r8
  __int128 *v14; // r11
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r10
  char v19; // cl
  __int64 v20; // r9
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rtt
  unsigned __int64 v23; // r10
  __int128 v24; // xmm1
  unsigned __int64 v25; // rax
  HANDLE CurrentThread; // rax
  _QWORD *v27; // r12
  _QWORD *result; // rax
  _QWORD *v29; // rdx
  _QWORD *j; // rax
  __int64 v31; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *v32; // rdi
  struct Microsoft::Diagnostics::IScenarioDef *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned int v36; // r15d
  void **NewInFlightScenario; // rax
  void *v38; // r15
  std::_Ref_count_base *v39; // rdi
  void **v40; // rax
  void *v41; // rbx
  _OWORD *v42; // rax
  __int64 *v43; // rbx
  __int64 v44; // r14
  __int64 *v45; // r13
  const void *v46; // rsi
  char *v47; // r14
  _QWORD *v48; // rax
  _QWORD *v49; // rdx
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rcx
  void **v52; // rax
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v53; // rbx
  __int64 v54; // rcx
  const struct _GUID *v55; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  bool v57; // bl
  __int64 v58; // [rsp+38h] [rbp-D0h] BYREF
  struct Microsoft::Diagnostics::IScenarioDef *v59; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v60; // [rsp+48h] [rbp-C0h]
  _OWORD *Buf1; // [rsp+50h] [rbp-B8h]
  void *Buf1_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h]
  __int64 v65; // [rsp+78h] [rbp-90h]
  _FILETIME v66; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v67; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v68; // [rsp+90h] [rbp-78h] BYREF
  __int64 v69; // [rsp+98h] [rbp-70h]
  _QWORD v70[5]; // [rsp+A0h] [rbp-68h] BYREF
  char v71; // [rsp+C8h] [rbp-40h]
  char *v72; // [rsp+D0h] [rbp-38h]
  __int64 v73; // [rsp+D8h] [rbp-30h]
  char *v74; // [rsp+E0h] [rbp-28h]
  char v75; // [rsp+E8h] [rbp-20h]
  char v76; // [rsp+F0h] [rbp-18h] BYREF
  std::_Ref_count_base *v77; // [rsp+F8h] [rbp-10h]
  char v78; // [rsp+100h] [rbp-8h] BYREF
  std::_Ref_count_base *v79; // [rsp+108h] [rbp+0h]
  char v80; // [rsp+110h] [rbp+8h] BYREF
  std::_Ref_count_base *v81; // [rsp+118h] [rbp+10h]
  char *v82; // [rsp+120h] [rbp+18h]
  char v83; // [rsp+128h] [rbp+20h]
  _FILETIME SystemTimeAsFileTime; // [rsp+1A0h] [rbp+98h] BYREF

  v3 = a2;
  v4 = this;
  v5 = xmmword_180382A20;
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    this,
    (char *)xmmword_180382A20 + 200,
    (char *)xmmword_180382A20 + 284);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v6,
    (char *)v5 + 608,
    (char *)v5 + 692);
  if ( (*(_BYTE *)(*v3 + 572LL) & 8) != 0 && (*(_BYTE *)(*v3 + 573LL) & 0x10) == 0 )
  {
    v53 = xmmword_180382A20;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v7,
      (char *)xmmword_180382A20 + 200,
      (char *)xmmword_180382A20 + 288);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v54,
      (char *)v53 + 608,
      (char *)v53 + 696);
  }
  TickCount64 = GetTickCount64();
  if ( TickCount64 - *((_QWORD *)v4 + 20) > 0x36EE80 )
  {
    *((_QWORD *)v4 + 20) = TickCount64;
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((char *)v4 + 192);
    std::vector<unsigned __int64>::clear((__int64 *)v4 + 26);
  }
  Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger(xmmword_180382980, &v63, *v3);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = (SystemTimeAsFileTime.dwHighDateTime ^ SystemTimeAsFileTime.dwLowDateTime) % 0x7FFFFFFF;
  if ( !v9 )
    v9 = 1;
  v10 = 64;
  for ( i = -1LL; i > 0x7FFFFFFD; i >>= 1 )
    --v10;
  v12 = v63;
  v13 = (__int128 *)v64;
  if ( v63 != v64 )
  {
    v14 = (__int128 *)(v63 + 16);
    if ( v63 + 16 != v64 )
    {
      v15 = 2LL;
      do
      {
        v16 = v15 - 1;
        do
        {
          v17 = 0LL;
          v18 = 0LL;
          if ( v15 != 1 )
          {
            v19 = v10 - 1;
            do
            {
              v20 = 2 * (v17 << v19);
              do
              {
                v9 = 48271 * (unsigned __int64)v9 % 0x7FFFFFFF;
                v21 = v9 - 1;
              }
              while ( v21 > i );
              v17 = v21 | v20;
              v18 = i | (2 * (v18 << v19));
            }
            while ( v18 < v16 );
          }
          v22 = v18;
          v23 = v18 % v15;
        }
        while ( v17 / v15 >= v22 / v15 && v23 != v16 );
        if ( v17 % v15 != v16 )
        {
          v24 = *v14;
          *v14 = *(_OWORD *)(v12 + 16 * (v17 % v15));
          *(_OWORD *)(v12 + 16 * (v17 % v15)) = v24;
        }
        ++v15;
        ++v14;
      }
      while ( v14 != v13 );
      v13 = (__int128 *)v64;
      v12 = v63;
      v3 = a2;
    }
  }
  if ( (*(_BYTE *)(*v3 + 573LL) & 0x10) != 0 )
  {
    v25 = 0LL;
  }
  else
  {
    v50 = ((__int64)v13 - v12) >> 4;
    v51 = 1LL;
    if ( v50 > 1 )
      v51 = v50;
    v25 = *(_QWORD *)(*v3 + 832LL) / v51;
  }
  v67 = v25;
  CurrentThread = GetCurrentThread();
  SystemTimeAsFileTime = 0LL;
  QueryThreadCycleTime(CurrentThread, (PULONG64)&SystemTimeAsFileTime);
  v66 = SystemTimeAsFileTime;
  v27 = (_QWORD *)v63;
  result = (_QWORD *)v64;
  v69 = v64;
  while ( v27 != result )
  {
    v70[0] = v27;
    v70[1] = v3;
    v70[2] = &v63;
    v70[3] = &v66;
    v70[4] = &v67;
    v71 = 1;
    v29 = (_QWORD *)*((_QWORD *)v4 + 27);
    for ( j = (_QWORD *)*((_QWORD *)v4 + 26); j != v29; j += 2 )
    {
      v31 = *j - *v27;
      if ( *j == *v27 )
        v31 = j[1] - v27[1];
      if ( !v31 )
        break;
    }
    if ( j == v29 )
    {
      Microsoft::Diagnostics::ScenarioManager::GetScenarioById(xmmword_180382980, &v59, v27);
      v32 = xmmword_1803829D0;
      v33 = v59;
      if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v59 + 256LL))(v59)
        && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v32, v33) )
      {
        goto LABEL_95;
      }
      LOBYTE(v34) = -3;
      LODWORD(Buf1) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v33 + 152LL))(
                        v33,
                        v34);
      if ( (_DWORD)Buf1 != -1 )
      {
        LOBYTE(v35) = -4;
        v36 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v33 + 152LL))(
                v33,
                v35);
        if ( v36 != -1 )
        {
          v74 = (char *)v32 + 8;
          std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)v32 + 8));
          v75 = 1;
          v55 = (const struct _GUID *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v33 + 72LL))(v33);
          ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(v32, v55);
          v57 = *(_DWORD *)ScenarioCounters < (unsigned int)Buf1 || *((_DWORD *)ScenarioCounters + 2) < v36;
          std::_Mutex_base::unlock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)v32 + 8));
          if ( !v57 )
          {
LABEL_95:
            if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(v32, v59) )
            {
              if ( v60 )
                std::_Ref_count_base::_Decref(v60);
              v71 = 0;
              result = (_QWORD *)lambda_057338204f7a40bfa473c5d429415305_::operator()(v70);
              break;
            }
          }
        }
      }
      *(_OWORD *)Buf1_8 = 0LL;
      Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(v4, v59);
      if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, _FILETIME *))(*(_QWORD *)v59 + 264LL))(
                       v59,
                       &SystemTimeAsFileTime) )
      {
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, __int64 *))(*(_QWORD *)v59 + 264LL))(
                         v59,
                         &v58) == 2 )
        {
          NewInFlightScenario = (void **)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                                           (_DWORD)v4,
                                           (unsigned int)&v78,
                                           (_DWORD)v3,
                                           (_DWORD)a3,
                                           (__int64)&v59);
          v38 = *NewInFlightScenario;
          v39 = (std::_Ref_count_base *)NewInFlightScenario[1];
          *NewInFlightScenario = 0LL;
          NewInFlightScenario[1] = 0LL;
          Buf1_8[0] = v38;
          Buf1_8[1] = v39;
          if ( v79 )
            std::_Ref_count_base::_Decref(v79);
          if ( !v38 )
          {
            Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v4, (__int64)v3, a3, &v59);
LABEL_64:
            if ( v39 )
              std::_Ref_count_base::_Decref(v39);
            if ( v60 )
              std::_Ref_count_base::_Decref(v60);
            goto LABEL_68;
          }
LABEL_52:
          v82 = (char *)v4 + 80;
          std::_Mutex_base::lock((Microsoft::Diagnostics::MatchEngine *)((char *)v4 + 80));
          v83 = 1;
          v42 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v59 + 72LL))(v59);
          Buf1 = v42;
          v43 = (__int64 *)*((_QWORD *)v4 + 22);
          v44 = v43[1];
          v45 = v43;
          if ( *(_BYTE *)(v44 + 25) )
          {
            v47 = (char *)v4 + 176;
          }
          else
          {
            v46 = v42;
            do
            {
              if ( memcmp_0((const void *)(v44 + 32), v46, 0x10uLL) >= 0 )
              {
                v43 = (__int64 *)v44;
                v44 = *(_QWORD *)v44;
              }
              else
              {
                v44 = *(_QWORD *)(v44 + 16);
              }
            }
            while ( !*(_BYTE *)(v44 + 25) );
            v4 = this;
            v47 = (char *)this + 176;
            v45 = (__int64 *)*((_QWORD *)this + 22);
            v42 = Buf1;
          }
          if ( v43 == v45 || memcmp_0(v42, v43 + 4, 0x10uLL) < 0 )
          {
            v72 = v47;
            v73 = 0LL;
            v48 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
            *((_OWORD *)v48 + 2) = *Buf1;
            v48[6] = 0LL;
            v48[7] = 0LL;
            v48[8] = 0LL;
            *v48 = v45;
            v48[1] = v45;
            v48[2] = v45;
            *((_WORD *)v48 + 12) = 0;
            v73 = 0LL;
            std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>::_Insert_hint<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>> &,std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *> *>(
              (__int64)v47,
              &v68,
              v43,
              v48 + 4,
              (__int64)v48);
            v43 = v68;
          }
          v49 = (_QWORD *)v43[7];
          if ( (_QWORD *)v43[8] == v49 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
              v43 + 6,
              v49,
              Buf1_8);
          }
          else
          {
            *v49 = v38;
            v49[1] = v39;
            *(_OWORD *)Buf1_8 = 0LL;
            v43[7] += 16LL;
          }
          std::_Mutex_base::unlock((Microsoft::Diagnostics::MatchEngine *)((char *)v4 + 80));
          v39 = (std::_Ref_count_base *)Buf1_8[1];
          v3 = a2;
          goto LABEL_64;
        }
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioDef *, char *))(*(_QWORD *)v59 + 264LL))(
                         v59,
                         (char *)&v58 + 1) != 1
          || Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v4, (__int64)v3, a3, &v59) )
        {
          v39 = (std::_Ref_count_base *)Buf1_8[1];
          goto LABEL_64;
        }
        v40 = (void **)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                         (_DWORD)v4,
                         (unsigned int)&v80,
                         (_DWORD)v3,
                         (_DWORD)a3,
                         (__int64)&v59);
        v38 = *v40;
        v41 = v38;
        v39 = (std::_Ref_count_base *)v40[1];
        *v40 = 0LL;
        v40[1] = 0LL;
        Buf1_8[0] = v38;
        Buf1_8[1] = v39;
        if ( v81 )
          std::_Ref_count_base::_Decref(v81);
      }
      else
      {
        Microsoft::Diagnostics::MatchEngine::ProcessInFlightList(v4, (__int64)v3, a3, &v59);
        v52 = (void **)Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario(
                         (_DWORD)v4,
                         (unsigned int)&v76,
                         (_DWORD)v3,
                         (_DWORD)a3,
                         (__int64)&v59);
        v38 = *v52;
        v39 = (std::_Ref_count_base *)v52[1];
        *v52 = 0LL;
        v52[1] = 0LL;
        Buf1_8[0] = v38;
        Buf1_8[1] = v39;
        if ( v77 )
          std::_Ref_count_base::_Decref(v77);
        v41 = v38;
      }
      if ( !v41 )
        goto LABEL_64;
      goto LABEL_52;
    }
LABEL_68:
    v71 = 0;
    lambda_057338204f7a40bfa473c5d429415305_::operator()(v70);
    v27 += 2;
    result = (_QWORD *)v69;
  }
  if ( v63 )
    return (_QWORD *)std::_Deallocate<16,0>(v63, (v65 - v63) & 0xFFFFFFFFFFFFFFF0uLL);
  return result;
}
