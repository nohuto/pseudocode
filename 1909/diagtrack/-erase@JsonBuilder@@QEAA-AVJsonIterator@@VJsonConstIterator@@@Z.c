/*
 * XREFs of ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F7DE4
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x1800605DC (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063CD0 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800CB75C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$137 @ 0x180143107 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--catch$1.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AE248 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B1F68 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B7618 (-HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801C3094 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801C32AC (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1801C4900 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801D0BD0 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0A.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D7010 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1801D7820 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1801FC204 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

_OWORD *__fastcall JsonBuilder::erase(JsonBuilder *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  _OWORD *v4; // r10
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  if ( *(JsonBuilder **)a3 != a1 )
    __int2c();
  v3 = *(unsigned int *)(a3 + 8);
  if ( !(_DWORD)v3 )
    __int2c();
  *(_QWORD *)&v6 = a1;
  *(_BYTE *)(*(_QWORD *)a1 + 4 * v3 + 7) = -3;
  DWORD2(v6) = JsonBuilder::NextIndex(a1, v3);
  result = v4;
  *v4 = v6;
  return result;
}
