/*
 * XREFs of _lambda_10d401953a07988d9bd897834485e962_::operator() @ 0x1801D5EF0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_10d401953a07988d9bd897834485e962__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x1801D70D0 (std--_Func_impl_no_alloc__lambda_10d401953a07988d9bd897834485e962__long_Microsoft--_ea_1801D70D0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_10d401953a07988d9bd897834485e962_::operator()(__int128 **a1)
{
  struct sockaddr *p_Address; // rdi
  __int64 v3; // r9
  GUID *v4; // rax
  char v5; // al
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v10; // eax
  SOCKET *v11; // rax
  int AddressLength; // [rsp+40h] [rbp-49h] BYREF
  char optval[8]; // [rsp+48h] [rbp-41h] BYREF
  sockaddr name; // [rsp+50h] [rbp-39h] BYREF
  int v15; // [rsp+60h] [rbp-29h] BYREF
  __int128 v16; // [rsp+64h] [rbp-25h]
  GUID v17; // [rsp+74h] [rbp-15h]
  _QWORD v18[5]; // [rsp+88h] [rbp-1h] BYREF
  struct sockaddr Address; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  p_Address = (struct sockaddr *)&v15;
  v15 = 34;
  v3 = (__int64)a1[1];
  v4 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
    v4 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v16 = **a1;
  Address = 0LL;
  v17 = *v4;
  v5 = *(_BYTE *)(v3 + 328);
  if ( v5 )
    p_Address = &Address;
  AddressLength = v5 != 0 ? 16 : 36;
  if ( *(_BYTE *)(v3 + 328) )
  {
    name = 0LL;
    name.sa_family = 2;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
    {
      *(_QWORD *)optval = Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_1803299B2,
        v6,
        v3,
        (const wchar_t **)optval);
      v3 = (__int64)a1[1];
    }
    if ( bind(*(_QWORD *)v3, &name, 16) == -1 )
    {
      v8 = 300LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    v10 = WSAStringToAddressW(
            Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress,
            2,
            0LL,
            p_Address,
            &AddressLength);
    if ( v10 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x12F,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v10);
  }
  else
  {
    LODWORD(v18[0]) = 34;
    *(GUID *)((char *)v18 + 4) = HV_GUID_ZERO;
    *(GUID *)((char *)&v18[2] + 4) = HV_GUID_ZERO;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180329907);
      v3 = (__int64)a1[1];
    }
    if ( bind(*(_QWORD *)v3, (const struct sockaddr *)v18, 36) == -1 )
    {
      v8 = 315LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    v11 = (SOCKET *)a1[1];
    *(_DWORD *)optval = 10000;
    if ( setsockopt(*v11, 1, 1, optval, 4) == -1 )
    {
      v8 = 323LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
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
    v8 = 334LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v7);
  }
  return 0LL;
}
