/*
 * XREFs of ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006878
 * Callers:
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$0 @ 0x1800AD795 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$0 @ 0x1800B30F9 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(
        Microsoft::Diagnostics::IAgentIoReceiver *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
