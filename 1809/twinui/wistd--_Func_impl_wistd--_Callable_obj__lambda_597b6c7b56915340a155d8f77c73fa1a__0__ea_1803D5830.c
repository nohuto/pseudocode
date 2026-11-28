/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1803D5830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803D518C (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  bool v6; // r8
  int *v7; // rdx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a3;
  v5 = *a2;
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
    v9 = *(_QWORD *)(a1 + 8);
    v10 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 8LL))(v9, v7);
    InvokeEnsureFlyout((AgileGitPtr *)&v10);
  }
}
