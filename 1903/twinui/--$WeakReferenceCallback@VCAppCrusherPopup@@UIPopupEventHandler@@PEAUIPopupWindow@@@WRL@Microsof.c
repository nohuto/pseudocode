/*
 * XREFs of ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x18012D274
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012D9A0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow_____lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___ @ 0x18012D144 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 */

__int64 __fastcall Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
        CAppCrusherPopup *targetObject,
        __int128 *targetMethod,
        IPopupEventHandler **callback)
{
  signed int v6; // ebx
  IWeakReference *ptr; // rax
  __int128 v8; // xmm0
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> > *v9; // rax
  IPopupEventHandler *v10; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v11; // rcx
  Microsoft::WRL::WeakReferenceCallback::__l5::<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9> v13; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::WeakRef innerWeakRef; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,<lambda_9b6ac84c8500dfdba2aeb9eacf1189b9>,-1,IPopupWindow *> > result; // [rsp+70h] [rbp+30h] BYREF

  *callback = 0LL;
  innerWeakRef.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&innerWeakRef);
  v6 = targetObject->GetWeakReference(
         &targetObject->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IAppCrusherPopup>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup> >,
         (IWeakReference **)&innerWeakRef);
  if ( v6 >= 0 )
  {
    ptr = innerWeakRef.ptr_;
    v8 = *targetMethod;
    innerWeakRef.ptr_ = 0LL;
    v13.innerWeakRef.ptr_ = ptr;
    v13.targetMethod = v8;
    v13.targetObject = targetObject;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___1_IPopupWindow_____lambda_9b6ac84c8500dfdba2aeb9eacf1189b9___(
           &result,
           &v13);
    v10 = v9->ptr_;
    v9->ptr_ = 0LL;
    v11 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v11);
    }
    result.ptr_ = 0LL;
    *callback = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
    v6 = *callback == 0LL ? 0x8007000E : 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&innerWeakRef);
  return (unsigned int)v6;
}
