/*
 * XREFs of ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AF1CC
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800AF540 (-StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800ADD00 (_lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_--operator().c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ADE1C (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AE8E8 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800AF9C4 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7E2C (-BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800C8FEC (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(
        Microsoft::Diagnostics::AgentTransport **this)
{
  char v2; // si
  unsigned int v3; // eax
  unsigned int LastError; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  DWORD i; // eax
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  DWORD v17; // r9d
  int v18; // eax
  int v20; // eax
  WSAData WSAData; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handles[3]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE pData[32]; // [rsp+200h] [rbp+F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v2 = 1;
  v3 = WSAStartup(0x202u, &WSAData);
  if ( v3 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  99LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v3);
LABEL_35:
    v10 = LastError;
    goto LABEL_29;
  }
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset(this + 17);
  v9 = Microsoft::Diagnostics::Agent::ConnectToHost(this);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 103LL;
    goto LABEL_33;
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::BeginSendingEventsToSocket((Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 20));
  Handles[0] = this[14];
  Handles[1] = this[15];
  Handles[2] = this[16];
  for ( i = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF); ; i = WaitForMultipleObjects(3u, Handles, 0, v17) )
  {
    if ( !i )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x8010) != 0
        && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E47C, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v18 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[18], 1, 0);
      v6 = retaddr;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          128LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v18);
      v2 = 0;
LABEL_28:
      v10 = 0;
      goto LABEL_29;
    }
    if ( i != 1 )
      break;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E454, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v17 = *((_DWORD *)this + 23);
LABEL_19:
    ;
  }
  if ( i == 2 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8010) != 0 && (qword_1802D0108 & 0x8010) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E429, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v20 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[18], 1, 0);
    v6 = retaddr;
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        154LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v20);
    goto LABEL_28;
  }
  if ( i != 258 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xAB,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v15);
    goto LABEL_35;
  }
  v9 = Microsoft::Diagnostics::Agent::Reset(this, v13, v14, v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = -1;
    goto LABEL_19;
  }
  v11 = 166LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
    (const char *)(unsigned int)v9);
LABEL_29:
  if ( v2 )
    lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator()((__int64)v6, v5, v7, v8);
  return v10;
}
