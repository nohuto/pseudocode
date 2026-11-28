/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801AEE90
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AF150 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FB2FC (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801AFA8C (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801D6CB8 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(
        Microsoft::Diagnostics::Agent *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::Agent *)((char *)this + 8));
  LOBYTE(v8) = a2;
  v9 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*((_QWORD *)this + 21), v8, a3, a4);
  if ( v9 < 0 )
    Microsoft::Diagnostics::Agent::SignalReset(this, 0);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  return (unsigned int)v9;
}
