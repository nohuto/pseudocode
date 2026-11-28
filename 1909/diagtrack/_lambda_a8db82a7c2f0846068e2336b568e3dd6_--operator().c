/*
 * XREFs of _lambda_a8db82a7c2f0846068e2336b568e3dd6_::operator() @ 0x180013F7C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a8db82a7c2f0846068e2336b568e3dd6__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1800140B0 (std--_Func_impl_no_alloc__lambda_a8db82a7c2f0846068e2336b568e3dd6__long_Microsoft--_ea_1800140B0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180045E50 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a8db82a7c2f0846068e2336b568e3dd6_::operator()(__int64 a1, _QWORD **a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v6 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v5) = *(_BYTE *)a1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, __int64))(*a2[14] + 88LL))(a2[14], v5) )
    {
      **(_BYTE **)(a1 + 8) = 0;
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x321,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  std::_Mutex_base::unlock(v4);
  return v6;
}
