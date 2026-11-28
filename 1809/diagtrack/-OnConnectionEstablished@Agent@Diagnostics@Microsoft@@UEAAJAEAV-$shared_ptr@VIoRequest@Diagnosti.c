/*
 * XREFs of ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CEED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CEC64 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D0130 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800D0818 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StringCchCopyNW@@YAJPEA_W_KPEB_W1@Z @ 0x1800D0D0C (-StringCchCopyNW@@YAJPEA_W_KPEB_W1@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F14FC (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::OnConnectionEstablished(SOCKET **this)
{
  char v2; // si
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int LastError; // ebx
  SOCKET *v9; // rax
  const wchar_t *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  char optval[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h]
  Microsoft::Diagnostics::Agent *v18; // [rsp+48h] [rbp-C0h]
  char v19; // [rsp+50h] [rbp-B8h]
  char v20; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t v21[135]; // [rsp+5Ah] [rbp-AEh] BYREF
  __m128i pData; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v17 = -2LL;
  v18 = (Microsoft::Diagnostics::Agent *)this;
  v2 = 1;
  v19 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v3, &unk_1802AF344, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  pData.m128i_i64[0] = (__int64)&pwsz;
  pData.m128i_i64[1] = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged((_Mtx_t)&pv, 1, 0, &pData);
  if ( setsockopt(*this[18], 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    v7 = 330LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v6);
    goto LABEL_19;
  }
  *(_DWORD *)optval = 1;
  if ( setsockopt(*this[18], 0xFFFF, 128, optval, 4) == -1 )
  {
    v7 = 340LL;
    goto LABEL_8;
  }
  v9 = this[12];
  v10 = (const wchar_t *)(v9 + 1);
  if ( v9[4] >= 8 )
    v10 = (const wchar_t *)v9[1];
  v11 = v9[3];
  v20 = 7;
  if ( (int)StringCchCopyNW(v21, 0x80uLL, v10, v11) < 0 )
    v21[0] = 0;
  pData.m128i_i64[0] = 258LL;
  pData.m128i_i64[1] = (__int64)&v20;
  LOBYTE(v12) = 0;
  v13 = Microsoft::Diagnostics::Agent::SendAgentMessage(this, v12, &pData);
  LastError = v13;
  if ( v13 < 0 )
  {
    v14 = 345LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_19;
  }
  v13 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage((Microsoft::Diagnostics::AgentTransport *)this[18]);
  LastError = v13;
  if ( v13 < 0 )
  {
    v14 = 347LL;
    goto LABEL_17;
  }
  v2 = 0;
  *((_DWORD *)this + 23) = 500;
  LastError = 0;
LABEL_19:
  if ( v2 )
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
  return LastError;
}
