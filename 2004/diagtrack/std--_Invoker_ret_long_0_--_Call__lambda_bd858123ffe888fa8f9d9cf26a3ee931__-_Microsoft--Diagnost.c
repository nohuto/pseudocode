/*
 * XREFs of std::_Invoker_ret_long_0_::_Call__lambda_bd858123ffe888fa8f9d9cf26a3ee931__&_Microsoft::Diagnostics::Tenant_&_ @ 0x18014D4B0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801564E0 (std--_Func_impl_no_alloc__lambda_bd858123ffe888fa8f9d9cf26a3ee931__long_Microsoft--Diagnostics--.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Invoker_ret_long_0_::_Call__lambda_bd858123ffe888fa8f9d9cf26a3ee931____Microsoft::Diagnostics::Tenant___(
        __int64 a1,
        _QWORD **a2)
{
  std::_Mutex_base *v3; // rbx

  v3 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
    (*(void (__fastcall **)(_QWORD *))(*a2[14] + 56LL))(a2[14]);
  std::_Mutex_base::unlock(v3);
  return 0LL;
}
