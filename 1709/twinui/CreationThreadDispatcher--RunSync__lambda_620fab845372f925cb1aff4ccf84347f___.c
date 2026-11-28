/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180237EF4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_30e1c62ce80d9a017be24093520802f0__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802388C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_30e1c62ce80d9a017be24093520802f0__0__ea_1802388C0.c)
 * Callees:
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___ @ 0x180237E7C (CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___(
        EnterpriseChromeServiceProvider::PerformDelayedInitialization::__l2::<lambda_30e1c62ce80d9a017be24093520802f0>::()::__l2::<lambda_620fab845372f925cb1aff4ccf84347f> fn,
        EnterpriseChromeServiceProvider *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> spDispatcher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+50h] [rbp+18h] BYREF
  CreationThreadDispatcher::RunSync::__l2::<lambda_8655daf3a9c88affd073a704705c144d> lambda; // [rsp+58h] [rbp+20h] BYREF

  spDispatcher.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         (AgileGitPtr *)&fn.__this->_rgPublish,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&spDispatcher);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda.fn.__this = a2;
    CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_(&spCallback, &lambda);
    if ( spCallback.ptr_ )
    {
      v7 = ((__int64 (__fastcall *)(IAsyncCallbackDispatcher *))spDispatcher.ptr_->Dispatch)(spDispatcher.ptr_);
      v4 = v7;
      if ( v7 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&spCallback);
        goto LABEL_9;
      }
      v5 = v7;
      v6 = 77;
    }
    else
    {
      v4 = -2147024882;
      v5 = -2147024882;
      v6 = 74;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v5);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x43u,
    "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
    v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&spDispatcher);
  return v4;
}
