/*
 * XREFs of _lambda_9b147dc0ac442e0160a2a4aa99ad7741_::operator() @ 0x180059F80
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9b147dc0ac442e0160a2a4aa99ad7741__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005C630 (std--_Func_impl_no_alloc__lambda_9b147dc0ac442e0160a2a4aa99ad7741__long_Microsoft--_ea_18005C630.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9b147dc0ac442e0160a2a4aa99ad7741_::operator()(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // eax

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    || (LOBYTE(v6) = *(_BYTE *)a1,
        (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 104) + 80LL))(*(_QWORD *)(a2 + 104), v6)) )
  {
    v7 = 0;
  }
  else
  {
    **(_BYTE **)(a1 + 8) = 0;
    v7 = -2147467259;
  }
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
