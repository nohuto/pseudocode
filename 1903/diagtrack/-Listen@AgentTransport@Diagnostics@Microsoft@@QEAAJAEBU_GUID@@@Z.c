/*
 * XREFs of ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1800E6468
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C8730 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Listen(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  struct sockaddr *p_Address; // rdi
  __int128 v3; // xmm0
  GUID *v5; // rax
  char v6; // cl
  GUID v7; // xmm0
  int v8; // r8d
  unsigned int v9; // eax
  const char *v11; // r9
  __int64 v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int AddressLength; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  struct sockaddr Address; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+50h] [rbp-19h] BYREF
  __int128 v20; // [rsp+54h] [rbp-15h]
  GUID v21; // [rsp+64h] [rbp-5h]
  char pData[32]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 *v23; // [rsp+98h] [rbp+2Fh]
  __int64 v24; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_Address = (struct sockaddr *)&v19;
  v3 = (__int128)*a2;
  v19 = 34;
  v5 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  v20 = v3;
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
    v5 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v6 = *((_BYTE *)this + 328);
  v7 = *v5;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  if ( v6 )
    p_Address = &Address;
  v21 = v7;
  v8 = v6 != 0 ? 16 : 36;
  AddressLength = v8;
  if ( v6 )
  {
    v9 = WSAStringToAddressW(
           Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress,
           2,
           0LL,
           p_Address,
           &AddressLength);
    if ( v9 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               344LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v9);
    v8 = AddressLength;
  }
  if ( bind(*(_QWORD *)this, p_Address, v8) == -1 )
  {
    v12 = 347LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v11);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v12 = 349LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v11);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v17 = *(_QWORD *)this;
      v23 = &v17;
      v24 = 8LL;
      TlgWrite(v13, &unk_1802D8CAE, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
