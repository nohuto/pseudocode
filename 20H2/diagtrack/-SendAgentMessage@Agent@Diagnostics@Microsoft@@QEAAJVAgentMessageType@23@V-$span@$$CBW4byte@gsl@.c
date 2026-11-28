/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AEF0C
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180107E00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18017C780 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AE030 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AEF74 (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180214A68 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D6F00 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(__int64 a1, char a2, __int128 *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v9 = *a3;
  LOBYTE(v6) = a2;
  v7 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(a1 + 168), v6, &v9);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
  return v7;
}
