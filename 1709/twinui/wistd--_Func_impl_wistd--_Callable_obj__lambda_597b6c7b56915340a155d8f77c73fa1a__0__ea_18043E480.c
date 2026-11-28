/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18043E480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x18043DE88 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const _WNF_KSCAMERA_STREAMSTATE_INFO **_V0,
        unsigned __int64 *_V1,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  bool v6; // r8
  int *v7; // rdx
  int v8; // ecx
  IAgileReference *v9; // rcx
  AgileGitPtr gitController; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v5 = *_V1;
  v6 = 0;
  if ( v3 )
  {
    v7 = (int *)(v5 + 8);
    while ( 1 )
    {
      --v3;
      if ( v6 )
        break;
      v8 = *v7;
      v7 += 4;
      v6 = v8 != 0;
      if ( !v3 )
      {
        if ( !v8 )
          return;
        break;
      }
    }
    v9 = (IAgileReference *)_V0[1];
    gitController._spAgileReference.ptr_ = v9;
    if ( v9 )
      ((void (__fastcall *)(IAgileReference *, int *))v9->AddRef)(v9, v7);
    InvokeEnsureFlyout((AgileGitPtr)&gitController);
  }
}
