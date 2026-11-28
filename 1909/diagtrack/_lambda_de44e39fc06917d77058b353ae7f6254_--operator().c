/*
 * XREFs of _lambda_de44e39fc06917d77058b353ae7f6254_::operator() @ 0x1800C272C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_de44e39fc06917d77058b353ae7f6254__void_::_Do_call @ 0x1800C4F30 (std--_Func_impl_no_alloc__lambda_de44e39fc06917d77058b353ae7f6254__void_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_de44e39fc06917d77058b353ae7f6254_::operator()(unsigned int *a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax
  int v5; // eax

  v2 = (struct _Mtx_internal_imp_t *)(*(_QWORD *)a1 + 496LL);
  v3 = _Mtx_lock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 576LL);
  if ( v4 )
    v4(*(_QWORD *)(*(_QWORD *)a1 + 584LL), a1[2], a1[3]);
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
}
