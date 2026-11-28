/*
 * XREFs of ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C4814
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800C4B70 (-StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     _lambda_f225c1c1d324f10ab5d607b6fa411135_::operator() @ 0x1800C27D0 (_lambda_f225c1c1d324f10ab5d607b6fa411135_--operator().c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C29D0 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C3B10 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800C54B0 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EB554 (-BeginSendingEventsToSocket@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800EC5D4 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(
        Microsoft::Diagnostics::AgentTransport **this)
{
  char v2; // si
  unsigned int v3; // eax
  unsigned int LastError; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DWORD i; // eax
  const char *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  DWORD v13; // r9d
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // eax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  int v22; // eax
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
                  109LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v3);
LABEL_30:
    v6 = LastError;
    goto LABEL_24;
  }
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::reset(this + 19);
  v5 = Microsoft::Diagnostics::Agent::ConnectToHost((Microsoft::Diagnostics::Agent *)this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 113LL;
    goto LABEL_28;
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::BeginSendingEventsToSocket((Microsoft::Diagnostics::AgentTriggerBuffer *)(this + 22));
  Handles[0] = this[16];
  Handles[1] = this[17];
  Handles[2] = this[18];
  for ( i = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF); ; i = WaitForMultipleObjects(3u, Handles, 0, v13) )
  {
    if ( !i )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite(v14, &unk_1802DD65B, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v17 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[20], 1, 0);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          138LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v17);
      v2 = 0;
LABEL_23:
      v6 = 0;
      goto LABEL_24;
    }
    if ( i != 1 )
      break;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
      TlgWrite(v10, &unk_1802DD608, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v13 = *((_DWORD *)this + 23);
LABEL_15:
    ;
  }
  if ( i == 2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
      TlgWrite(v19, &unk_1802DD630, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v22 = Microsoft::Diagnostics::AgentTransport::Disconnect(this[20], 1, 0);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        164LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v22);
    goto LABEL_23;
  }
  if ( i != 258 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v9);
    goto LABEL_30;
  }
  v5 = Microsoft::Diagnostics::Agent::Reset(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = -1;
    goto LABEL_15;
  }
  v7 = 176LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
    (const char *)(unsigned int)v5);
LABEL_24:
  if ( v2 )
    lambda_f225c1c1d324f10ab5d607b6fa411135_::operator()();
  return v6;
}
