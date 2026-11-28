/*
 * XREFs of _lambda_872bffb67b7414c2220dec786827f2b0_::operator() @ 0x1800E58BC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_872bffb67b7414c2220dec786827f2b0__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x1800E75A0 (std--_Func_impl_no_alloc__lambda_872bffb67b7414c2220dec786827f2b0__long_Microsoft--_ea_1800E75A0.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall lambda_872bffb67b7414c2220dec786827f2b0_::operator()(__int128 **a1)
{
  struct sockaddr *p_Address; // rdi
  __int128 v3; // xmm0
  GUID *v4; // rax
  __int128 *v5; // rcx
  GUID v6; // xmm0
  char v7; // al
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int v11; // eax
  SOCKET *v12; // rax
  int AddressLength; // [rsp+40h] [rbp-39h] BYREF
  char optval[4]; // [rsp+44h] [rbp-35h] BYREF
  sockaddr name; // [rsp+48h] [rbp-31h] BYREF
  struct sockaddr Address; // [rsp+58h] [rbp-21h] BYREF
  int v17; // [rsp+68h] [rbp-11h] BYREF
  __int128 v18; // [rsp+6Ch] [rbp-Dh]
  GUID v19; // [rsp+7Ch] [rbp+3h]
  _QWORD v20[5]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  p_Address = (struct sockaddr *)&v17;
  v17 = 34;
  v3 = **a1;
  v4 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
    v4 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v5 = a1[1];
  v18 = v3;
  v6 = *v4;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  v19 = v6;
  v7 = *((_BYTE *)v5 + 328);
  if ( v7 )
    p_Address = &Address;
  AddressLength = v7 != 0 ? 16 : 36;
  if ( *((_BYTE *)v5 + 328) )
  {
    *(_QWORD *)&name.sa_family = 2LL;
    *(_QWORD *)&name.sa_data[6] = 0LL;
    if ( bind(*(_QWORD *)v5, &name, 16) == -1 )
    {
      v9 = 292LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    v11 = WSAStringToAddressW(
            Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress,
            2,
            0LL,
            p_Address,
            &AddressLength);
    if ( v11 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               295LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v11);
  }
  else
  {
    LODWORD(v20[0]) = 34;
    *(GUID *)((char *)v20 + 4) = HV_GUID_ZERO;
    *(GUID *)((char *)&v20[2] + 4) = HV_GUID_ZERO;
    if ( bind(*(_QWORD *)v5, (const struct sockaddr *)v20, 36) == -1 )
    {
      v9 = 302LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    v12 = (SOCKET *)a1[1];
    *(_DWORD *)optval = 10000;
    if ( setsockopt(*v12, 1, 1, optval, 4) == -1 )
    {
      v9 = 310LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
  }
  if ( !(*((unsigned int (__fastcall **)(_QWORD, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, __int64))a1[1] + 28))(
          *(_QWORD *)a1[1],
          p_Address,
          (unsigned int)AddressLength,
          0LL,
          0,
          0LL,
          *(_QWORD *)a1[2] + 48LL)
    && GetLastError() != 997 )
  {
    v9 = 321LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v8);
  }
  return 0LL;
}
