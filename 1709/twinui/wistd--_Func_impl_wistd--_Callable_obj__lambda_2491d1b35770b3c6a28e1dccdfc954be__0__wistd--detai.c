/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180015090
 * Callers:
 *     ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z @ 0x180014FA4 (--$InternalCallback@H@-$wnf_subscription_state@H@details@wil@@QEAAXPEBHK@Z.c)
 * Callees:
 *     CreateAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___ @ 0x18001511C (CreateAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const int *_V0,
        _DWORD *a2)
{
  bool v2; // zf
  HRESULT v3; // eax
  int v4; // eax
  HRESULT v5; // r9d
  unsigned int v6; // edx
  CreationThreadDispatcher::RunSync::__l2::<lambda_9312a3c777e203575098d6389b131226> lambda; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> > ptr; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> result; // [rsp+48h] [rbp+18h] BYREF

  v2 = *a2 == 0;
  lambda.fn.__this = (LauncherContract *const)*((_QWORD *)_V0 + 1);
  lambda.fn.visible = !v2;
  ptr.ptr_ = 0LL;
  v3 = AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
         &lambda.fn.__this->m_dispatcher.ptr_->_dispatcher,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&ptr);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43u,
      "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h",
      v3);
    goto LABEL_5;
  }
  CreateAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226_(&result, &lambda);
  if ( !result.ptr_ )
  {
    v5 = -2147024882;
    v6 = 74;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v5);
    goto LABEL_4;
  }
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *))ptr.ptr_->ptr_[3].__vftable)(ptr.ptr_);
  if ( v4 < 0 )
  {
    v5 = v4;
    v6 = 77;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&result);
LABEL_5:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *)&ptr);
}
