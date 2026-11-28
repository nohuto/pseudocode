/*
 * XREFs of ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800BB42C
 * Callers:
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BAF60 (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BAFB4 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB214 (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BB570 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C31E8 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7FD0 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C8730 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C8D80 (-_Destroy@-$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BB100 (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentTransport *this,
        char a2)
{
  Microsoft::Diagnostics::AgentTransport::~AgentTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
