/*
 * XREFs of ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F0E80
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D9BA0 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Listen(Microsoft::Diagnostics::AgentTransport *this)
{
  GUID *v2; // rax
  char v3; // cl
  struct sockaddr *p_Address; // rdi
  int v5; // r8d
  WCHAR *v6; // rcx
  unsigned int v7; // esi
  const char *v9; // r9
  __int64 v10; // rdx
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  int AddressLength; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-41h] BYREF
  struct sockaddr Address; // [rsp+50h] [rbp-31h] BYREF
  int v17; // [rsp+60h] [rbp-21h] BYREF
  GUID v18; // [rsp+64h] [rbp-1Dh]
  GUID v19; // [rsp+74h] [rbp-Dh]
  LPWSTR AddressString[2]; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]
  _QWORD *v22; // [rsp+A8h] [rbp+27h]
  __int64 v23; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v15[1] = -2LL;
  v17 = 34;
  v18 = HV_GUID_CHILDREN;
  v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v19 = *v2;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  v3 = *((_BYTE *)this + 296);
  p_Address = (struct sockaddr *)&v17;
  if ( v3 )
    p_Address = &Address;
  v5 = v3 != 0 ? 16 : 36;
  AddressLength = v5;
  if ( v3 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(AddressString[0]) = 0;
    std::wstring::assign((char *)AddressString, Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress, 0xFuLL);
    v6 = (WCHAR *)AddressString;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = AddressString[0];
    v7 = WSAStringToAddressW(v6, 2, 0LL, p_Address, &AddressLength);
    std::wstring::_Tidy_deallocate((__int64)AddressString);
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               343LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v7);
    v5 = AddressLength;
  }
  if ( bind(*(_QWORD *)this, p_Address, v5) == -1 )
  {
    v10 = 346LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v9);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v10 = 348LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v9);
  }
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v15[0] = *(_QWORD *)this;
      v22 = v15;
      v23 = 8LL;
      TlgWrite(v11, &unk_1802B127E, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)AddressString);
    }
  }
  return 0LL;
}
