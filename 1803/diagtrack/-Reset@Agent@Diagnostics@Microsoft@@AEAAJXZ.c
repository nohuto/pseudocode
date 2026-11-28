/*
 * XREFs of ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AE8E8
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AF1CC (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ADE1C (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7F4C (-ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800C8FEC (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::Reset(
        Microsoft::Diagnostics::AgentTransport **this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  _Mtx_t v10; // [rsp+38h] [rbp-30h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E40E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&v10);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(this + 1));
  v5 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[18], 0, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      225LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v5);
  v6 = Microsoft::Diagnostics::Agent::ConnectToHost(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *((_BYTE *)this + 88) = 0;
    Microsoft::Diagnostics::AgentTriggerBuffer::ResetSendingState((Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 20));
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return v7;
}
