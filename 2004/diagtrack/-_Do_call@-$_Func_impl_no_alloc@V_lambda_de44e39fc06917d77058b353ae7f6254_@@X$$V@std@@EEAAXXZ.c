/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_de44e39fc06917d77058b353ae7f6254_@@X$$V@std@@EEAAXXZ @ 0x1801B2290
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::_Do_call(__int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 496LL);
  std::_Mutex_base::lock(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v3 + 576);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 584), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20));
  std::_Mutex_base::unlock(v2);
}
