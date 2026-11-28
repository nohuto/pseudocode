/*
 * XREFs of ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C23C0
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$8 @ 0x1800C21F3 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$9 @ 0x1800CA559 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$9.c)
 * Callees:
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C288C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>(
        Microsoft::Diagnostics::AgentTransport **a1)
{
  Microsoft::Diagnostics::AgentTransport *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v1, 1u);
  return result;
}
