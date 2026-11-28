/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x1804574E0
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x18045760C (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159f.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_____lambda_e855345159ffcf8e8cf911d9c3e7f6ed__&___ptr64__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__&___ptr64_IDCompBatchAnimationCallback_____ptr64_&___ptr64_ @ 0x1804576B4 (Microsoft--WRL--Details--Make_DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_e85534515.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
        DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback::__l2::<lambda_e855345159ffcf8e8cf911d9c3e7f6ed> preHandler,
        DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback::__l2::<lambda_e855345159ffcf8e8cf911d9c3e7f6ed> *postHandler,
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > *ptr; // rbx
  unsigned int v7; // edi
  CDragVisual *v8; // rcx
  IDCompBatchAnimationCallback *pBatchCallback; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e855345159ffcf8e8cf911d9c3e7f6ed>,<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> > > spHandler; // [rsp+50h] [rbp+18h] BYREF

  spHandler.ptr_ = ppHandler;
  *a4 = 0LL;
  pBatchCallback = 0LL;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_____lambda_e855345159ffcf8e8cf911d9c3e7f6ed______ptr64__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e______ptr64_IDCompBatchAnimationCallback_____ptr64_____ptr64_(
    &spHandler,
    postHandler,
    (CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *)postHandler,
    &pBatchCallback);
  ptr = spHandler.ptr_;
  v7 = spHandler.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spHandler.ptr_ )
    v7 = spHandler.ptr_->QueryInterface(spHandler.ptr_, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, (void **)a4);
  if ( ptr )
    ptr->Release(ptr);
  v8 = *(CDragVisual **)postHandler;
  if ( *(_QWORD *)postHandler )
  {
    *(_QWORD *)postHandler = 0LL;
    v8->Release(v8);
  }
  return v7;
}
