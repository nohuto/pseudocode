/*
 * XREFs of std::_Func_impl_no_alloc__lambda_5f06efc2d0bdc461bfd79a70dc019990__void_::_Do_call @ 0x180080B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Func_impl_no_alloc__lambda_5f06efc2d0bdc461bfd79a70dc019990__void_::_Do_call(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  int v6; // eax

  v2 = (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 112LL);
  v3 = _Mtx_lock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(void (__fastcall **)(_QWORD, _QWORD))(v4 + 192);
  if ( v5 )
    v5(*(_QWORD *)(v4 + 200), *(unsigned int *)(a1 + 16));
  v6 = _Mtx_unlock(v2);
  if ( v6 )
    std::_Throw_C_error(v6);
}
