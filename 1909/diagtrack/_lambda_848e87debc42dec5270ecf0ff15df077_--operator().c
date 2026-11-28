/*
 * XREFs of _lambda_848e87debc42dec5270ecf0ff15df077_::operator() @ 0x180013EB8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_848e87debc42dec5270ecf0ff15df077__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1800140A0 (std--_Func_impl_no_alloc__lambda_848e87debc42dec5270ecf0ff15df077__long_Microsoft--_ea_1800140A0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180045E50 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_848e87debc42dec5270ecf0ff15df077_::operator()(unsigned __int16 *a1, _QWORD **a2)
{
  std::_Mutex_base *v4; // rbx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 v8; // [rsp+58h] [rbp+10h]

  v4 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  v5 = 0;
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
  {
    LOBYTE(v8) = 1;
    HIBYTE(v8) = *((_BYTE *)a1 + 2);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a2[14] + 80LL))(a2[14], *a1, v8) )
    {
      **((_BYTE **)a1 + 1) = 1;
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x348,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
        (const char *)0x80004005LL);
    }
  }
  std::_Mutex_base::unlock(v4);
  return v5;
}
