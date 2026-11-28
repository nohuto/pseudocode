/*
 * XREFs of ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AE030
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ADE54 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AEF0C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801AFA8C (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StringCchCopyNW@@YAJPEA_W_KPEB_W1@Z @ 0x1801AFF2C (-StringCchCopyNW@@YAJPEA_W_KPEB_W1@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D6B10 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::OnConnectionEstablished(SOCKET **this)
{
  const char *v2; // r9
  __int64 v3; // rdx
  unsigned int LastError; // edi
  const wchar_t *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  char optval[16]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v12; // [rsp+40h] [rbp-C0h] BYREF
  SOCKET **v13; // [rsp+50h] [rbp-B0h]
  char v14; // [rsp+58h] [rbp-A8h]
  char v15; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t v16[135]; // [rsp+62h] [rbp-9Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v13 = this;
  v14 = 1;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180326DB0);
  v12.m128i_i64[0] = (__int64)word_1802EF930;
  v12.m128i_i64[1] = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_1803856A8, 1, 0, &v12);
  if ( setsockopt(*this[21], 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    v3 = 343LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v2);
LABEL_18:
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
    return LastError;
  }
  *(_DWORD *)optval = 1;
  if ( setsockopt(*this[21], 0xFFFF, 128, optval, 4) == -1 )
  {
    v3 = 354LL;
    goto LABEL_8;
  }
  v5 = (const wchar_t *)(this[13] + 2);
  v6 = this[13][4];
  if ( this[13][5] >= 8 )
    v5 = *(const wchar_t **)v5;
  v15 = 7;
  if ( (int)StringCchCopyNW(v16, 0x80uLL, v5, v6) < 0 )
    v16[0] = 0;
  v12.m128i_i64[0] = 258LL;
  v12.m128i_i64[1] = (__int64)&v15;
  LOBYTE(v7) = 0;
  v8 = Microsoft::Diagnostics::Agent::SendAgentMessage(this, v7, &v12);
  LastError = v8;
  if ( v8 < 0 )
  {
    v9 = 359LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_18;
  }
  v8 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage((Microsoft::Diagnostics::AgentTransport *)this[21]);
  LastError = v8;
  if ( v8 < 0 )
  {
    v9 = 361LL;
    goto LABEL_17;
  }
  *((_DWORD *)this + 23) = 500;
  return 0LL;
}
