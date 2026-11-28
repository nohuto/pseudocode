/*
 * XREFs of ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DF040
 * Callers:
 *     _lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_::operator() @ 0x1800B620C (_lambda_eeb319c287b8bb9fbcdaf116e1ccf90f_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011D664 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5D4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tenant::TryFireHeartBeat(Microsoft::Diagnostics::Tenant *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  Microsoft::Diagnostics::HeartBeat *v5; // rax
  int v6; // eax
  _Mtx_t v7; // [rsp+30h] [rbp-48h] BYREF
  char v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF

  v9 = -2LL;
  v7 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v8 = 0;
  if ( std::unique_lock<std::recursive_mutex>::try_lock((__int64)&v7)
    && *((_BYTE *)this + 88)
    && (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      TlgWrite(v2, &unk_1802E27EB, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this);
    Microsoft::Diagnostics::HeartBeat::Fire(v5);
  }
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
