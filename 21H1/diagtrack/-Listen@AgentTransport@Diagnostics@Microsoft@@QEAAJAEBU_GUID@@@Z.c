/*
 * XREFs of ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1801D710C
 * Callers:
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BCB80 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Listen(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  __int128 v2; // xmm0
  struct sockaddr *p_Address; // r14
  GUID *v5; // rax
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  SOCKET v11; // rcx
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int AddressLength; // [rsp+30h] [rbp-50h] BYREF
  char optval[8]; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+44h] [rbp-3Ch]
  GUID v20; // [rsp+54h] [rbp-2Ch]
  struct sockaddr Address; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (__int128)*a2;
  p_Address = (struct sockaddr *)&v18;
  v18 = 34;
  v5 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  v6 = *((_BYTE *)this + 328);
  v19 = v2;
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
    v5 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  Address = 0LL;
  if ( v6 )
    p_Address = &Address;
  v20 = *v5;
  AddressLength = v6 != 0 ? 16 : 36;
  if ( v6 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
    {
      *(_QWORD *)optval = Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_1803257A3,
        v7,
        v8,
        (const wchar_t **)optval);
    }
    v9 = WSAStringToAddressW(
           Microsoft::Diagnostics::AgentTransport::k_testModeSocketAddress,
           2,
           0LL,
           p_Address,
           &AddressLength);
    if ( v9 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x16B,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               (const char *)v9);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032576E);
    v11 = *(_QWORD *)this;
    *(_DWORD *)optval = 1;
    if ( setsockopt(v11, 1, 4, optval, 4) == -1 )
    {
      v13 = 381LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v12);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803257E3);
  }
  if ( bind(*(_QWORD *)this, p_Address, AddressLength) == -1 )
  {
    v13 = 389LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v12);
  }
  if ( listen(*(_QWORD *)this, 0x7FFFFFFF) == -1 )
  {
    v13 = 391LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v12);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
  {
    *(_QWORD *)optval = *(_QWORD *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&CallbackContext,
      byte_1803256AD,
      v14,
      v15,
      (__int64)optval);
  }
  return 0LL;
}
