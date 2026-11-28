/*
 * XREFs of ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BA950
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B9E54 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801BA830 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D6AD4 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18024A09C (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnConnectionEstablished(
        Microsoft::Diagnostics::AgentManager *a1)
{
  signed int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx

  v2 = Microsoft::Diagnostics::AgentManager::InitializeAgent(a1);
  if ( v2 < 0 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(*(&xmmword_180380860 + 1), v2);
  v3 = Microsoft::Diagnostics::AgentTransport::Accept(*((_QWORD *)a1 + 30), (char *)a1 + 32);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v3);
  return v4;
}
