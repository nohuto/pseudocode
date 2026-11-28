/*
 * XREFs of _lambda_f3acb4bf8f3d5d6badd0a81a5a44582d_::operator() @ 0x1800C8AA0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f3acb4bf8f3d5d6badd0a81a5a44582d__long_std::shared_ptr_Microsoft::Diagnostics::IoRequest__&___ptr64_::_Do_call @ 0x1800CA600 (std--_Func_impl_no_alloc__lambda_f3acb4bf8f3d5d6badd0a81a5a44582d__long_std--shared_ea_1800CA600.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall lambda_f3acb4bf8f3d5d6badd0a81a5a44582d_::operator()(SOCKET **a1)
{
  struct sockaddr *p_Address; // rsi
  GUID *v3; // rax
  SOCKET *v4; // rcx
  GUID v5; // xmm0
  char v6; // al
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v10; // eax
  SOCKET *v11; // rax
  SOCKET *v12; // rax
  int AddressLength; // [rsp+48h] [rbp-49h] BYREF
  char optval[4]; // [rsp+4Ch] [rbp-45h] BYREF
  char v15[8]; // [rsp+50h] [rbp-41h] BYREF
  sockaddr name; // [rsp+58h] [rbp-39h] BYREF
  struct sockaddr Address; // [rsp+68h] [rbp-29h] BYREF
  int v18; // [rsp+78h] [rbp-19h] BYREF
  GUID v19; // [rsp+7Ch] [rbp-15h]
  GUID v20; // [rsp+8Ch] [rbp-5h]
  _QWORD v21[5]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  p_Address = (struct sockaddr *)&v18;
  v18 = 34;
  v19 = HV_GUID_PARENT;
  v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    v3 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v4 = *a1;
  v5 = *v3;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  v20 = v5;
  v6 = *((_BYTE *)v4 + 296);
  if ( v6 )
    p_Address = &Address;
  AddressLength = v6 != 0 ? 16 : 36;
  if ( *((_BYTE *)v4 + 296) )
  {
    *(_QWORD *)&name.sa_family = 2LL;
    *(_QWORD *)&name.sa_data[6] = 0LL;
    if ( bind(*v4, &name, 16) == -1 )
    {
      v8 = 296LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    v10 = WSAStringToAddressW((LPWSTR)L"127.0.0.1:59873", 2, 0LL, p_Address, &AddressLength);
    if ( v10 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               298LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v10);
  }
  else
  {
    LODWORD(v21[0]) = 34;
    *(GUID *)((char *)v21 + 4) = HV_GUID_ZERO;
    *(GUID *)((char *)&v21[2] + 4) = HV_GUID_ZERO;
    if ( bind(*v4, (const struct sockaddr *)v21, 36) == -1 )
    {
      v8 = 305LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    v11 = *a1;
    *(_DWORD *)optval = 1;
    if ( setsockopt(*v11, 1, 2, optval, 4) == -1 )
    {
      v8 = 316LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    v12 = *a1;
    *(_DWORD *)v15 = 10000;
    if ( setsockopt(*v12, 1, 1, v15, 4) == -1 )
    {
      v8 = 324LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
  }
  if ( !((unsigned int (__fastcall *)(SOCKET, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, SOCKET))(*a1)[28])(
          **a1,
          p_Address,
          (unsigned int)AddressLength,
          0LL,
          0,
          0LL,
          *a1[1] + 48)
    && GetLastError() != 997 )
  {
    v8 = 335LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  return 0LL;
}
