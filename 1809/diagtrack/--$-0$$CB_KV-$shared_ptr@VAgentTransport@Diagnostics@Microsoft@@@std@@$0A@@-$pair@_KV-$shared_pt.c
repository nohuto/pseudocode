/*
 * XREFs of ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D4CCC
 * Callers:
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D8F50 (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D91B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2 = a2[2];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  a1[1] = a2[1];
  a1[2] = a2[2];
  return a1;
}
