/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_8d10060287f76b96fb05ffdf419f149c__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1800950D0
 * Callers:
 *     ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x1800949F0 (--0-$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBH@Z@wistd@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ITaskService> *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_8d10060287f76b96fb05ffdf419f149c__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        _QWORD *_Where,
        Microsoft::WRL::ComPtr<ITaskService> *a2)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rdi
  ITaskService *v5; // rbp

  if ( !a2 )
    __fastfail(7u);
  v4 = a2 + 1;
  a2->ptr_ = (ITaskService *)wistd::_Func_impl_wistd::_Callable_obj__lambda_8d10060287f76b96fb05ffdf419f149c__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  a2[1].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2 + 1);
  v5 = (ITaskService *)_Where[1];
  _Where[1] = 0LL;
  if ( v4->ptr_ )
    v4->ptr_->Release(v4->ptr_);
  v4->ptr_ = v5;
  return a2;
}
