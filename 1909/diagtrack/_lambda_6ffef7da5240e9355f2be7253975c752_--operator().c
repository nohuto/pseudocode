/*
 * XREFs of _lambda_6ffef7da5240e9355f2be7253975c752_::operator() @ 0x18007E9F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6ffef7da5240e9355f2be7253975c752__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18008A050 (std--_Func_impl_no_alloc__lambda_6ffef7da5240e9355f2be7253975c752__long_Microsoft--_ea_18008A050.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6ffef7da5240e9355f2be7253975c752_::operator()(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF

  v6 = *(_OWORD *)&off_18029EEA0;
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v8);
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v6) )
  {
    v3 = _Mtx_lock((_Mtx_t)(a2 + 8));
    if ( v3 )
      std::_Throw_C_error(v3);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 48LL))(*(_QWORD *)(a2 + 112));
    v4 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return 0LL;
}
