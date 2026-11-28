/*
 * XREFs of ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010BF2C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800843E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180088E10 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x180099E80 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800CCD0C (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180105C7C (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B6A9C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x18022DE98 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18023572C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$11 @ 0x1802B71FE (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--catch$1.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonBuilder::erase(_QWORD *a1, _OWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int *v5; // rax
  __int64 v6; // rcx
  _OWORD *result; // rax
  __int128 v8; // [rsp+0h] [rbp-18h]

  if ( *(_QWORD **)a3 != a1 )
    __int2c();
  if ( !*(_DWORD *)(a3 + 8) )
    __int2c();
  v4 = *(unsigned int *)(a3 + 8);
  *(_BYTE *)(*a1 + 4 * v4 + 7) = -3;
  v5 = (unsigned int *)(*a1 + 4 * v4);
  do
  {
    v6 = *v5;
    v5 = (unsigned int *)(*a1 + 4 * v6);
  }
  while ( *((_BYTE *)v5 + 7) == 0xFD );
  *(_QWORD *)&v8 = a1;
  result = a2;
  DWORD2(v8) = v6;
  *a2 = v8;
  return result;
}
