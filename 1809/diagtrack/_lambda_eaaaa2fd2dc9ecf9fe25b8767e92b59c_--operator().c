/*
 * XREFs of _lambda_eaaaa2fd2dc9ecf9fe25b8767e92b59c_::operator() @ 0x1800F03AC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_eaaaa2fd2dc9ecf9fe25b8767e92b59c__long_Microsoft::Diagnostics::IoRequest_&___ptr64_::_Do_call @ 0x1800F2120 (std--_Func_impl_no_alloc__lambda_eaaaa2fd2dc9ecf9fe25b8767e92b59c__long_Microsoft--_ea_1800F2120.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_eaaaa2fd2dc9ecf9fe25b8767e92b59c_::operator()(SOCKET **a1)
{
  GUID *v2; // rax
  SOCKET *v3; // rcx
  char v4; // al
  struct sockaddr *p_Address; // rsi
  const char *v6; // r9
  __int64 v7; // rdx
  WCHAR *v9; // rcx
  unsigned int v10; // edi
  int AddressLength; // [rsp+48h] [rbp-49h] BYREF
  char optval[4]; // [rsp+4Ch] [rbp-45h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h]
  _BYTE AddressString[36]; // [rsp+58h] [rbp-39h] BYREF
  sockaddr name; // [rsp+80h] [rbp-11h] BYREF
  struct sockaddr Address; // [rsp+90h] [rbp-1h] BYREF
  int v17; // [rsp+A0h] [rbp+Fh] BYREF
  GUID v18; // [rsp+A4h] [rbp+13h]
  GUID v19; // [rsp+B4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v13 = -2LL;
  v17 = 34;
  v18 = HV_GUID_PARENT;
  v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v19 = *v2;
  *(_QWORD *)&Address.sa_family = 0LL;
  *(_QWORD *)&Address.sa_data[6] = 0LL;
  v3 = *a1;
  v4 = *((_BYTE *)*a1 + 296);
  p_Address = (struct sockaddr *)&v17;
  if ( v4 )
    p_Address = &Address;
  AddressLength = v4 != 0 ? 16 : 36;
  if ( *((_BYTE *)v3 + 296) )
  {
    *(_QWORD *)&name.sa_family = 2LL;
    *(_QWORD *)&name.sa_data[6] = 0LL;
    if ( bind(*v3, &name, 16) == -1 )
    {
      v7 = 292LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    *(__m128i *)&AddressString[16] = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)AddressString = 0;
    std::wstring::assign(AddressString, Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress, 0xFuLL);
    v9 = (WCHAR *)AddressString;
    if ( *(_QWORD *)&AddressString[24] >= 8uLL )
      v9 = *(WCHAR **)AddressString;
    v10 = WSAStringToAddressW(v9, 2, 0LL, p_Address, &AddressLength);
    std::wstring::_Tidy_deallocate((__int64)AddressString);
    if ( v10 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               294LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v10);
  }
  else
  {
    *(_DWORD *)AddressString = 34;
    memset(&AddressString[4], 0, 32);
    if ( bind(*v3, (const struct sockaddr *)AddressString, 36) == -1 )
    {
      v7 = 301LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    *(_DWORD *)optval = 10000;
    if ( setsockopt(**a1, 1, 1, optval, 4) == -1 )
    {
      v7 = 309LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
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
    v7 = 320LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v6);
  }
  return 0LL;
}
