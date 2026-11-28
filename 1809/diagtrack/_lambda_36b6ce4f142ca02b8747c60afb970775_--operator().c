/*
 * XREFs of _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x180089A7C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_36b6ce4f142ca02b8747c60afb970775__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x1800940C0 (std--_Func_impl_no_alloc__lambda_36b6ce4f142ca02b8747c60afb970775__long_Microsoft--_ea_1800940C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_36b6ce4f142ca02b8747c60afb970775_::operator()(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-18h] BYREF

  v6 = *(_OWORD *)&off_18026EC90;
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v8);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v7, &v6) )
  {
    v3 = _Mtx_lock((_Mtx_t)(a2 + 8));
    if ( v3 )
      std::_Throw_C_error(v3);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 104) + 48LL))(*(_QWORD *)(a2 + 104));
    v4 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return 0LL;
}
