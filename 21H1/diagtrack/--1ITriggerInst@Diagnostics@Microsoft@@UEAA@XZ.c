/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BAF0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800324F0 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18003E9C0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18005016C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005DF60 (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18007DC80 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007FD04 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180093E08 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800ABD30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C8290 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800C8C90 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800C9670 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CA520 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CBE08 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800CD340 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAA0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18014BE90 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180225530 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180230B70 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$16 @ 0x1802AAD00 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$16.c)
 *     _std::make_shared_Microsoft::Diagnostics::ETWTriggerInst__::_1_::dtor$2 @ 0x1802AB0B6 (_std--make_shared_Microsoft--Diagnostics--ETWTriggerInst__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x1802AB0C8 (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x1802B01CF (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _std::make_shared_Microsoft::Diagnostics::ETWTriggerInst_Microsoft::Diagnostics::ETWTriggerInst_&__::_1_::dtor$2 @ 0x1802B32BF (_std--make_shared_Microsoft--Diagnostics--ETWTriggerInst_Microsoft--Diagnostics--ET_ea_1802B32BF.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x1802C2374 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18007E1AC (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E21C (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18007E7DC (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18007E8C8 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Dia.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18007E944 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18007FB8C (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18015627C (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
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
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890, 0LL, 0LL) )
  {
    v2 = xmmword_180380890;
    v31 = xmmword_180380890;
    v3 = (__int64)(*((_QWORD *)this + 89) - *((_QWORD *)this + 88)) >> 4;
    v4 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180380890 + 200);
    v5 = _Mtx_lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)xmmword_180380890 + 200));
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
    JUMPOUT(0x18007E0D7LL);
  }
LABEL_31:
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 7LL;
  *((_WORD *)this + 296) = 0;
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
