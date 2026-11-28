/*
 * XREFs of _lambda_21a2e50e03cb4b96441917b7013ce43f_::operator() @ 0x180078A3C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_21a2e50e03cb4b96441917b7013ce43f__void_::_Do_call @ 0x18007D080 (std--_Func_impl_no_alloc__lambda_21a2e50e03cb4b96441917b7013ce43f__void_--_Do_call.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_21a2e50e03cb4b96441917b7013ce43f_::operator()(unsigned int *a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax
  int v5; // eax

  v2 = (struct _Mtx_internal_imp_t *)(*(_QWORD *)a1 + 400LL);
  v3 = _Mtx_lock(v2);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 480LL);
  if ( v4 )
    v4(*(_QWORD *)(*(_QWORD *)a1 + 488LL), a1[2], a1[3]);
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
}
