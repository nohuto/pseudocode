/*
 * XREFs of ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x18005243C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548F8 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18015E4A4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180161828 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168700 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168994 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x18016A4B0 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180174DE0 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017BAEC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18017C254 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1801982B4 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

_OWORD *__fastcall JsonBuilder::erase(JsonBuilder *a1, __int64 a2, __int64 a3)
{
  _OWORD *v3; // r10
  _OWORD *result; // rax
  __int128 v5; // [rsp+20h] [rbp-18h]

  if ( *(JsonBuilder **)a3 != a1 )
    __int2c();
  if ( !*(_DWORD *)(a3 + 8) )
    __int2c();
  *(_QWORD *)&v5 = a1;
  *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a3 + 8) + 7) = -3;
  DWORD2(v5) = JsonBuilder::NextIndex(a1, *(_DWORD *)(a3 + 8));
  result = v3;
  *v3 = v5;
  return result;
}
