/*
 * XREFs of ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C
 * Callers:
 *     ??1JsonRenderer@@QEAA@XZ @ 0x180051790 (--1JsonRenderer@@QEAA@XZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??1JsonEventReaderCEventInformation@@UEAA@XZ @ 0x180071BC4 (--1JsonEventReaderCEventInformation@@UEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800AD890 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator() @ 0x1800B3370 (_lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator().c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUAgentTelemetryEventMessage@23@@Z @ 0x1800B499C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B51B4 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTrans.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5258 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B541C (-SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B553C (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F5DF4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18015A090 (-LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015E19C (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AA00 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18017574C (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017B5C4 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18017C254 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ??1Validator@JsonBuilder@@QEAA@XZ @ 0x1801943BC (--1Validator@JsonBuilder@@QEAA@XZ.c)
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180194B2C (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVectorBase::Deallocate(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
