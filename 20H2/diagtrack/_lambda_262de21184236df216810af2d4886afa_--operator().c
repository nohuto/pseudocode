/*
 * XREFs of _lambda_262de21184236df216810af2d4886afa_::operator() @ 0x18016B87C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_262de21184236df216810af2d4886afa__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18016C690 (std--_Func_impl_no_alloc__lambda_262de21184236df216810af2d4886afa__long_Microsoft--_ea_18016C690.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_262de21184236df216810af2d4886afa_::operator()(__int64 a1, _QWORD **a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( !((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2)
    || (LOBYTE(v5) = *(_BYTE *)a1, (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a2[14] + 88LL))(a2[14], v5)) )
  {
    std::_Mutex_base::unlock(v4);
    return 0LL;
  }
  else
  {
    **(_BYTE **)(a1 + 8) = 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      (const char *)0x80004005LL);
    std::_Mutex_base::unlock(v4);
    return 2147500037LL;
  }
}
