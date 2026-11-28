/*
 * XREFs of std::_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180064B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax

  v3 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v4 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2) )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 56LL))(*(_QWORD *)(a2 + 112));
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  return 0LL;
}
