/*
 * XREFs of ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C
 * Callers:
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ABB20 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800ABD30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AC5D4 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B996C (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800BFAD8 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CBC1C (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800CD340 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133DAC (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18014442C (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x1801540DC (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1801BB7C8 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BC660 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CCBFC (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x1801EE6F0 (-GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$.c)
 *     ?Evaluate@FilterAssign@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020D9D0 (-Evaluate@FilterAssign@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagnos.c)
 *     ?Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020E0E0 (-Evaluate@FilterOperator@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Diagn.c)
 *     ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020EC90 (-Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV-$map@_KV-$vector@UMatchedTrigger@Dia.c)
 *     ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18021DBE8 (-GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceIn.c)
 *     ??$_Copy_unchecked@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x18021FA84 (--$_Copy_unchecked@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YA.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022BA1C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180249A60 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r8
  std::_Ref_count_base *v4; // rcx

  v2 = a2[1];
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = a2[1];
  }
  *a1 = *a2;
  v4 = (std::_Ref_count_base *)a1[1];
  a1[1] = v2;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return a1;
}
