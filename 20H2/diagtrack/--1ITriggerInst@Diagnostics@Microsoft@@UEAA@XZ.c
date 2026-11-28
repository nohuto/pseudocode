/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800250F8 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180026F5C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180033638 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18003498C (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18003C6BC (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18004A9A4 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180065400 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18007BC20 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800B2758 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800B3608 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B4B74 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800B62E0 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800BC524 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D6420 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800D66B0 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E54F0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5AFC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x1800F5734 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18011FEB4 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18012B818 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DA18 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180223D70 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180230950 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$22 @ 0x1802AA110 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x1802B17EB (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x1802B283B (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::ETWTriggerInst__::_1_::dtor$2 @ 0x1802B299A (_std--make_shared_Microsoft--Diagnostics--ETWTriggerInst__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x1802C4B3D (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18007C6B8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C728 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18007C824 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18007C910 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Dia.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18007C98C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180138B10 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x1801471EC (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(Microsoft::Diagnostics::ITriggerInst *this)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v2; // r13
  __int64 v3; // rbp
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  char *v7; // r15
  char *v8; // rdi
  float *v9; // rbx
  float *v10; // r14
  __int64 *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  float v14; // xmm1_4
  char v15; // r9
  int v16; // eax
  unsigned __int64 v17; // rdx
  const struct std::nothrow_t *v18; // rdx
  char *v19; // rcx
  char *v20; // r8
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  char *v24; // r8
  __int64 v25; // r14
  __int64 i; // rdi
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v27; // rax
  char *v28; // [rsp+90h] [rbp+8h] BYREF
  float *v29; // [rsp+98h] [rbp+10h] BYREF
  char *v30; // [rsp+A0h] [rbp+18h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v31; // [rsp+A8h] [rbp+20h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70, 0LL, 0LL) )
  {
    v2 = xmmword_180385A70;
    v31 = xmmword_180385A70;
    v3 = (__int64)(*((_QWORD *)this + 89) - *((_QWORD *)this + 88)) >> 4;
    v4 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180385A70 + 200);
    v5 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180385A70 + 200));
    if ( v5 )
    {
      std::_Throw_C_error(v5);
    }
    else
    {
      v30 = (char *)*((_QWORD *)this + 89);
      v7 = (char *)*((_QWORD *)this + 88);
      if ( v7 != v30 )
      {
        v8 = (char *)v2 + 312;
        do
        {
          v9 = *(float **)v8;
          v10 = *(float **)(*(_QWORD *)v8 + 8LL);
          v11 = *(__int64 **)v8;
          if ( !*((_BYTE *)v10 + 25) )
          {
            do
            {
              if ( memcmp_0(v10 + 8, v7, 0x10uLL) < 0 )
              {
                v10 = (float *)*((_QWORD *)v10 + 2);
              }
              else
              {
                v9 = v10;
                v10 = *(float **)v10;
              }
            }
            while ( !*((_BYTE *)v10 + 25) );
            v11 = *(__int64 **)v8;
          }
          if ( v9 == (float *)v11 || memcmp_0(v7, v9 + 8, 0x10uLL) < 0 )
          {
            v28 = v7;
            v12 = std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                    v8,
                    v11,
                    v6,
                    &v28);
            std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *> *>(
              v8,
              &v29,
              v9,
              v12 + 32,
              v12);
            v9 = v29;
          }
          if ( (unsigned int)v3 <= 1 || (*((_BYTE *)this + 573) & 0x10) != 0 )
            v13 = 84LL;
          else
            v13 = 86LL;
          Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)v9 + v13, 1LL);
          v14 = FLOAT_1_0;
          if ( v15 )
            v14 = 1.0 / (float)(int)v3;
          v9[20] = v14 + v9[20];
          v7 += 16;
        }
        while ( v7 != v30 );
        v2 = v31;
        v4 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v31 + 200);
      }
      v16 = _Mtx_unlock(v4);
      if ( !v16 )
      {
        if ( !*((_BYTE *)v2 + 336) )
          goto LABEL_21;
        goto LABEL_38;
      }
    }
    std::_Throw_C_error(v16);
LABEL_38:
    std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 608));
    v25 = *((_QWORD *)this + 89);
    for ( i = *((_QWORD *)this + 88); i != v25; i += 16LL )
    {
      v27 = (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
                                                                           (char *)v2 + 712,
                                                                           i);
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(v27, this, v3);
    }
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 608));
  }
LABEL_21:
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::ITriggerInst *)((char *)this + 728));
  std::vector<_GUID>::_Tidy((char *)this + 704);
  std::vector<_GUID>::_Tidy((char *)this + 680);
  v17 = *((_QWORD *)this + 81);
  if ( v17 >= 8 )
  {
    v18 = (const struct std::nothrow_t *)(2 * v17 + 2);
    v19 = (char *)*((_QWORD *)this + 78);
    if ( (unsigned __int64)v18 >= 0x1000 )
    {
      v18 = (const struct std::nothrow_t *)((char *)v18 + 39);
      v20 = (char *)*((_QWORD *)v19 - 1);
      v21 = (char *)(v19 - v20);
      if ( (unsigned __int64)(v21 - 8) > 0x1F )
        goto LABEL_42;
      v19 = v20;
    }
    operator delete(v19, v18);
  }
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 7LL;
  *((_WORD *)this + 312) = 0;
  v22 = *((_QWORD *)this + 77);
  if ( v22 >= 8 )
  {
    v18 = (const struct std::nothrow_t *)(2 * v22 + 2);
    v23 = (char *)*((_QWORD *)this + 74);
    if ( (unsigned __int64)v18 < 0x1000 )
    {
LABEL_30:
      operator delete(v23, v18);
      goto LABEL_31;
    }
    v18 = (const struct std::nothrow_t *)((char *)v18 + 39);
    v24 = (char *)*((_QWORD *)v23 - 1);
    v21 = (char *)(v23 - v24);
    if ( (unsigned __int64)(v21 - 8) <= 0x1F )
    {
      v23 = v24;
      goto LABEL_30;
    }
LABEL_42:
    _o__invalid_parameter_noinfo_noreturn(v21, v18);
    JUMPOUT(0x18007C6AFLL);
  }
LABEL_31:
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 7LL;
  *((_WORD *)this + 296) = 0;
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
