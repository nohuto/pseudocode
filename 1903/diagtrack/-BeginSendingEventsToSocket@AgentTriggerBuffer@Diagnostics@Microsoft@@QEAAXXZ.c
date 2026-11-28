/*
 * XREFs of ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4F38
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800BD3B4 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E50C8 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::BeginSendingEventsToSocket(
        Microsoft::Diagnostics::AgentTriggerBuffer *this)
{
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v3, this);
  *((_BYTE *)this + 105) = 1;
  Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(this);
  if ( v4 )
  {
    v2 = _Mtx_unlock(v3);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
}
