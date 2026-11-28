/*
 * XREFs of ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BB570
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BC6B0 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BD3B4 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB214 (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800BB42C (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1800E561C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1800E5DB0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::ConnectToHost(Microsoft::Diagnostics::Agent *this)
{
  int v2; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AgentTransport *v7; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v7 = (Microsoft::Diagnostics::AgentTransport *)operator new(0x158uLL);
    v7 = (Microsoft::Diagnostics::AgentTransport *)Microsoft::Diagnostics::AgentTransport::AgentTransport(v7, this);
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=(
      (Microsoft::Diagnostics::AgentTransport **)this + 20,
      &v7);
    if ( v7 )
      Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v7, 1);
    v2 = Microsoft::Diagnostics::AgentTransport::Connect(
           *((Microsoft::Diagnostics::AgentTransport **)this + 20),
           (const struct _GUID *)((char *)this + 108));
    v4 = v2;
    if ( v2 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x103,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v2);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x107,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v3);
  }
  return result;
}
