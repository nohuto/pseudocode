/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow_____lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___ @ 0x18012D144
 * Callers:
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x18012D274 (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow_____lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> > *result,
        Microsoft::WRL::WeakReferenceCallback::__l5::<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v4; // rax
  Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(
                                                                                                  0x30uLL,
                                                                                                  &std::nothrow);
  v5 = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v4);
    v5->innerWeakRef.ptr_ = 0LL;
    if ( &v5->Microsoft::WRL::WeakReferenceCallback::__l5::<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9> != <args_0> )
    {
      v5->innerWeakRef.ptr_ = <args_0>->innerWeakRef.ptr_;
      <args_0>->innerWeakRef.ptr_ = 0LL;
    }
    v5->targetObject = <args_0>->targetObject;
    v5->targetMethod = <args_0>->targetMethod;
    v5->__vftable = (Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
