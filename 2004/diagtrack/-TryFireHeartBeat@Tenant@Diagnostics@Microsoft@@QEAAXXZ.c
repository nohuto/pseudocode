/*
 * XREFs of ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CECB0
 * Callers:
 *     _lambda_ebbc97f581ea27cd62e845b26ee825a5_::operator() @ 0x1800CEBA0 (_lambda_ebbc97f581ea27cd62e845b26ee825a5_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x1800CED5C (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tenant::TryFireHeartBeat(Microsoft::Diagnostics::Tenant *this)
{
  Microsoft::Diagnostics::HeartBeat *v2; // rax
  std::_Mutex_base *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v3 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v4 = 0;
  if ( (unsigned __int8)std::unique_lock<std::recursive_mutex>::try_lock(&v3)
    && *((_BYTE *)this + 88)
    && (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803308FE);
    v2 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this);
    Microsoft::Diagnostics::HeartBeat::Fire(v2);
  }
  if ( v4 )
    std::_Mutex_base::unlock(v3);
}
