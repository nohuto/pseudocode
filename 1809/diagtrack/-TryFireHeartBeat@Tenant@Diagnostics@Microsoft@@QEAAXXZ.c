/*
 * XREFs of ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D5E60
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_735e5288abbebf5f707ce6f01dd5ac17__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x1800C9E10 (std--_Func_impl_no_alloc__lambda_735e5288abbebf5f707ce6f01dd5ac17__long_Microsoft--_ea_1800C9E10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011D594 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tenant::TryFireHeartBeat(Microsoft::Diagnostics::Tenant *this)
{
  Microsoft::Diagnostics::HeartBeat *v2; // rax
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v5 = 0;
  if ( std::unique_lock<std::recursive_mutex>::try_lock((__int64)&v4)
    && Microsoft::Diagnostics::Tenant::IsEnabled(this)
    && (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this) )
  {
    v2 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 32LL))(this);
    Microsoft::Diagnostics::HeartBeat::Fire(v2);
  }
  if ( v5 )
  {
    v3 = _Mtx_unlock(v4);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
