/*
 * XREFs of _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x1800726D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_36b6ce4f142ca02b8747c60afb970775__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007ABB0 (std--_Func_impl_no_alloc__lambda_36b6ce4f142ca02b8747c60afb970775__long_Microsoft--_ea_18007ABB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_36b6ce4f142ca02b8747c60afb970775_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // eax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( (unsigned int)_o__wcsicmp(v3, L"P-WDATP") )
  {
    v4 = _Mtx_lock((_Mtx_t)(a2 + 8));
    if ( v4 )
      std::_Throw_C_error(v4);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 104) + 40LL))(*(_QWORD *)(a2 + 104));
    v5 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return 0LL;
}
