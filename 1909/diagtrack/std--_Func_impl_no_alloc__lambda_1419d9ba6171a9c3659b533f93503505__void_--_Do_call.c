/*
 * XREFs of std::_Func_impl_no_alloc__lambda_1419d9ba6171a9c3659b533f93503505__void_::_Do_call @ 0x180232C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Func_impl_no_alloc__lambda_1419d9ba6171a9c3659b533f93503505__void_::_Do_call(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v6; // eax

  v2 = (struct _Mtx_internal_imp_t *)(*(_QWORD *)(a1 + 8) + 304LL);
  v3 = _Mtx_lock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v4 + 384);
  if ( v5 )
    v5(*(_QWORD *)(v4 + 392), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20), *(unsigned int *)(a1 + 24));
  v6 = _Mtx_unlock(v2);
  if ( v6 )
    std::_Throw_C_error(v6);
}
