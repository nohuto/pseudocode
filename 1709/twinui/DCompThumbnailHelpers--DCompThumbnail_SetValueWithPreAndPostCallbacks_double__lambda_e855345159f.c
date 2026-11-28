/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x18045760C
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x180457598 (DCompThumbnailHelpers--DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x180107530 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x1804574E0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x1804577E8 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
        IVirtualDesktopNotification *pThumbnail,
        long double value,
        DCompThumbnailAnimation preHandler,
        HRESULT (__fastcall *postHandler)(IDCompThumbnail *this, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *),
        DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback::__l2::<lambda_e855345159ffcf8e8cf911d9c3e7f6ed> a5,
        CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *a6)
{
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *v7; // rdi
  DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback::__l2::<lambda_e855345159ffcf8e8cf911d9c3e7f6ed> *v8; // rax
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > *v9; // r8
  IVirtualDesktop *v10; // rdx
  int AnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e; // ebx
  CDragVisual *ptr; // rcx
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> __that; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> spCallback; // [rsp+68h] [rbp+20h] BYREF

  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  v7 = a6;
  lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(&__that);
  AnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(a5, v8, v9, &spCallback.ptr_);
  if ( AnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e >= 0 )
    AnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(pThumbnail, v10, (IVirtualDesktop *)3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  ptr = v7->spThis.ptr_;
  if ( v7->spThis.ptr_ )
  {
    v7->spThis.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)AnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e;
}
