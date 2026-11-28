/*
 * XREFs of std::_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18007CFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Func_impl_no_alloc__lambda_17f40ab93b4edf2b5c6f786949f5148f__long_Microsoft::Diagnostics::Tenant_____ptr64_::_Do_call(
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
  if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2) )
  {
    LOBYTE(v6) = *(_BYTE *)(a1 + 8);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 104) + 64LL))(*(_QWORD *)(a2 + 104), v6);
  }
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return 0LL;
}
