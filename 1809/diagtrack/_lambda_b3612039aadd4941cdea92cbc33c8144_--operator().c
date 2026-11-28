/*
 * XREFs of _lambda_b3612039aadd4941cdea92cbc33c8144_::operator() @ 0x18006C30C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b3612039aadd4941cdea92cbc33c8144__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18006E810 (std--_Func_impl_no_alloc__lambda_b3612039aadd4941cdea92cbc33c8144__long_Microsoft--_ea_18006E810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b3612039aadd4941cdea92cbc33c8144_::operator()(unsigned __int16 *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned __int16 v9; // [rsp+48h] [rbp+10h]

  v4 = (struct _Mtx_internal_imp_t *)(a2 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a2 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2)
    && (LOBYTE(v9) = 1,
        HIBYTE(v9) = *((_BYTE *)a1 + 2),
        (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a2 + 104) + 80LL))(
          *(_QWORD *)(a2 + 104),
          *a1,
          v9)) )
  {
    **((_BYTE **)a1 + 1) = 1;
    v6 = -2147467259;
  }
  else
  {
    v6 = 0;
  }
  v7 = _Mtx_unlock(v4);
  if ( v7 )
    std::_Throw_C_error(v7);
  return v6;
}
