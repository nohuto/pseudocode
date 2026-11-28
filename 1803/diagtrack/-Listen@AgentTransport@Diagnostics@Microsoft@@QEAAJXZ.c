/*
 * XREFs of ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C94A0
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B5DE0 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Listen(Microsoft::Diagnostics::AgentTransport *this)
{
  struct sockaddr *p_Address; // rdi
  GUID *v3; // rax
  char v4; // cl
  GUID v5; // xmm0
  int v6; // r8d
  unsigned int v7; // eax
  const char *v9; // r9
  __int64 v10; // rdx
  const GUID *v11; // r8
  int AddressLength; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  struct sockaddr Address; // [rsp+40h] [rbp-29h] BYREF
  int v15; // [rsp+50h] [rbp-19h] BYREF
  GUID v16; // [rsp+54h] [rbp-15h]
  GUID v17; // [rsp+64h] [rbp-5h]
  char pData[32]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 *v19; // [rsp+98h] [rbp+2Fh]
  __int64 v20; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_Address = (struct sockaddr *)&v15;
  v15 = 34;
  v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  v16 = HV_GUID_CHILDREN;
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v4 = *((_BYTE *)this + 296);
  v5 = *v3;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  if ( v4 )
    p_Address = &Address;
  v17 = v5;
  v6 = v4 != 0 ? 16 : 36;
  AddressLength = v6;
  if ( v4 )
  {
    v7 = WSAStringToAddressW((LPWSTR)L"127.0.0.1:59873", 2, 0LL, p_Address, &AddressLength);
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               358LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v7);
    v6 = AddressLength;
  }
  if ( bind(*(_QWORD *)this, p_Address, v6) == -1 )
  {
    v10 = 361LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v9);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v10 = 363LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v9);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v13 = *(_QWORD *)this;
    v19 = &v13;
    v20 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FE6D, v11, (LPCGUID)v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
