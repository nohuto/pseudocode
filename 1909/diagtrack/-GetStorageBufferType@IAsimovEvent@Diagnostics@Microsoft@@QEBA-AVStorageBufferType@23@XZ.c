/*
 * XREFs of ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18004CFE4
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004D9A0 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1800C068C (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800EB474 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180111E78 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801AE650 (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEvent.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B587C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801B74A0 (-GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801CD560 (-GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessa.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(__int64 a1, _BYTE *a2)
{
  if ( !*(_BYTE *)(a1 + 273) )
  {
    _o_terminate(a1);
    JUMPOUT(0x18004D007LL);
  }
  *a2 = *(_BYTE *)(a1 + 274);
  return a2;
}
