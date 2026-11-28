/*
 * XREFs of ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AF018 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C9A3C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Agent::OnConnectionEstablished(
        SOCKET **this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char v5; // si
  const char *v6; // r9
  __int64 v7; // rdx
  int LastError; // ebx
  size_t *v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  char optval[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h]
  Microsoft::Diagnostics::Agent *v18; // [rsp+48h] [rbp-C0h]
  char v19; // [rsp+50h] [rbp-B8h]
  char v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v21[135]; // [rsp+5Ah] [rbp-AEh] BYREF
  _Mtx_t pData; // [rsp+168h] [rbp+60h] BYREF
  char v23; // [rsp+170h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v17 = -2LL;
  v18 = (Microsoft::Diagnostics::Agent *)this;
  v5 = 1;
  v19 = 1;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E3BC, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  if ( setsockopt(*this[18], 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    v7 = 319LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v6);
    goto LABEL_23;
  }
  *(_DWORD *)optval = 1;
  if ( setsockopt(*this[18], 0xFFFF, 128, optval, 4) == -1 )
  {
    v7 = 329LL;
    goto LABEL_9;
  }
  v9 = this[12] + 1;
  if ( this[12][4] >= 8 )
    v9 = (size_t *)*v9;
  v20[0] = 6;
  if ( (int)StringCchCopyW(v21, 0x80uLL, v9) < 0 )
    v21[0] = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (struct _Mtx_internal_imp_t *)(this + 1));
  LOBYTE(v10) = 0;
  LastError = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(this[18], v10, v20, 258LL);
  if ( v23 )
  {
    v11 = _Mtx_unlock(pData);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  if ( LastError < 0 )
  {
    v12 = (unsigned int)LastError;
    v13 = 334LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)v12);
    goto LABEL_23;
  }
  v14 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage((Microsoft::Diagnostics::AgentTransport *)this[18]);
  LastError = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 336LL;
    goto LABEL_21;
  }
  v5 = 0;
  *((_DWORD *)this + 23) = 500;
  LastError = 0;
LABEL_23:
  if ( v5 )
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
  return (unsigned int)LastError;
}
