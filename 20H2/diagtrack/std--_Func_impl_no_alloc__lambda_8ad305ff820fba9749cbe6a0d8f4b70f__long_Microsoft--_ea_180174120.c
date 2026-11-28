/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8ad305ff820fba9749cbe6a0d8f4b70f__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180174120
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_8ad305ff820fba9749cbe6a0d8f4b70f__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        _QWORD **a2)
{
  std::_Mutex_base *v3; // rbx

  v3 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
    (*(void (__fastcall **)(_QWORD *))(*a2[14] + 40LL))(a2[14]);
  std::_Mutex_base::unlock(v3);
  return 0LL;
}
