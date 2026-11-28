/*
 * XREFs of ?SendAgentMessage@Agent@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800AEA18
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AEAB4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AF018 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@_J@Z @ 0x1800C9BA0 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage(Microsoft::Diagnostics::AgentTransport **this)
{
  int v2; // ebx
  int v3; // eax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v5,
    (struct _Mtx_internal_imp_t *)(this + 1));
  v2 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(this[18]);
  if ( v2 < 0 )
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
  if ( v6 )
  {
    v3 = _Mtx_unlock(v5);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  return (unsigned int)v2;
}
