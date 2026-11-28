/*
 * XREFs of std::_Invoker_ret_long_0_::_Call__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__&_Microsoft::Diagnostics::Tenant_&_ @ 0x1801517CC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180155F20 (std--_Func_impl_no_alloc__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04__long_Microsoft--Diagnostics--.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Invoker_ret_long_0_::_Call__lambda_14a2564b9e5d07dc76ac7fd7cf36ae04____Microsoft::Diagnostics::Tenant___(
        _BYTE *a1,
        _QWORD **a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rdx

  v4 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v5) = *a1;
    (*(void (__fastcall **)(_QWORD *, __int64))(*a2[14] + 64LL))(a2[14], v5);
  }
  std::_Mutex_base::unlock(v4);
  return 0LL;
}
