/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180018840
 * Callers:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x1800187E4 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_ac8024ec21dc734a2da8115004966dfb__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        _DWORD *a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9);
  v4 = AgileGitPtr::CopyLocal((AgileGitPtr *)(a1 + 8), &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, &v9);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v7 = 261LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v7,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9);
  }
  v4 = (*(__int64 (__fastcall **)(void *, bool))(*(_QWORD *)v9 + 24LL))(v9, *a2 == 0);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    v7 = 265LL;
    goto LABEL_6;
  }
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9);
}
