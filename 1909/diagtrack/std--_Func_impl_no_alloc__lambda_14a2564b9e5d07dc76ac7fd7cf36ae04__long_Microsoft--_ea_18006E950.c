/*
 * XREFs of std::_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18006E950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2) )
  {
    LOBYTE(v6) = *(_BYTE *)(a1 + 8);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 112) + 64LL))(*(_QWORD *)(a2 + 112), v6);
  }
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return 0LL;
}
