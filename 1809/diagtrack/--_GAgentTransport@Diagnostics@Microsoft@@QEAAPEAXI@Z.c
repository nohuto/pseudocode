/*
 * XREFs of ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CEBEC
 * Callers:
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CE734 (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE788 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CE9D8 (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CEDAC (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D5920 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9440 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D9BA0 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800DA170 (-_Destroy@-$_Ref_count_obj@VAgentTransport@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CE8D0 (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentTransport *this,
        char a2)
{
  Microsoft::Diagnostics::AgentTransport::~AgentTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
