/*
 * XREFs of ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0
 * Callers:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180017320 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180035D78 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18004000C (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18005DBB4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007CC30 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E820 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x180099E80 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800BC524 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800D0608 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ED670 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800F3F10 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180104430 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801079C0 (-GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$06@std@@3@Z @ 0x18019F040 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AF150 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B5E78 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?ToString@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F9B60 (-ToString@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802261AC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180230BD8 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x180232B18 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180233658 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180233774 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802352A4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023572C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *result; // rax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  v4 = *(_QWORD *)(v3 + 32);
  v5 = (_QWORD *)(v3 + 16);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  *a2 = v5;
  result = a2;
  a2[1] = v4;
  return result;
}
