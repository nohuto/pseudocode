/*
 * XREFs of ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800ADC40
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ADE1C (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B5DE0 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800ADDB4 (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::AgentTransport **__fastcall std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=(
        Microsoft::Diagnostics::AgentTransport **a1,
        Microsoft::Diagnostics::AgentTransport **a2)
{
  Microsoft::Diagnostics::AgentTransport *v3; // rax
  Microsoft::Diagnostics::AgentTransport *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v4, 1u);
  }
  return a1;
}
