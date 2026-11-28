/*
 * XREFs of ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C3B10
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C4814 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C29D0 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EB680 (-ResetSendingState@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800EC5D4 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Agent::Reset(Microsoft::Diagnostics::AgentTransport **this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  int v10; // eax
  _Mtx_t pData; // [rsp+38h] [rbp-30h] BYREF
  char v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v2, &unk_1802DD5C0, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (struct _Mtx_internal_imp_t *)(this + 1));
  v5 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[20], 0, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      236LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v5);
  v6 = Microsoft::Diagnostics::Agent::ConnectToHost((Microsoft::Diagnostics::Agent *)this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *((_BYTE *)this + 88) = 0;
    if ( v12 )
    {
      v10 = _Mtx_unlock(pData);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    Microsoft::Diagnostics::AgentTriggerBuffer::ResetSendingState((Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 22));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
    if ( v12 )
    {
      v8 = _Mtx_unlock(pData);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
    return v7;
  }
}
