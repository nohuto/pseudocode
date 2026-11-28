/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800C3C58
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800C401C (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149340 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800C4674 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800ED2B0 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(
        Microsoft::Diagnostics::Agent *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::Agent *)((char *)this + 8));
  LOBYTE(v8) = a2;
  v9 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*((_QWORD *)this + 20), v8, a3, a4, -2LL);
  if ( v9 < 0 )
    Microsoft::Diagnostics::Agent::SignalReset(this, 0);
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  return (unsigned int)v9;
}
