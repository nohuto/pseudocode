/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D544
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31413___ @ 0x18030D5EC (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_b0b710aa7dd78fb14938fbcb95e31.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413_____lambda_0688f707641f84dad399f01864cccda0__&___ptr64__lambda_b0b710aa7dd78fb14938fbcb95e31413__&___ptr64_IDCompBatchAnimationCallback_____ptr64_&___ptr64_ @ 0x18030D74C (Microsoft--WRL--Details--Make_DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_0688f7076.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_0688f707641f84dad399f01864cccda0> preHandler,
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_0688f707641f84dad399f01864cccda0> *postHandler,
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > *ptr; // rbx
  unsigned int v7; // edi
  IDCompBatchAnimationCallback *pBatchCallback; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > > spHandler; // [rsp+50h] [rbp+18h] BYREF

  spHandler.ptr_ = ppHandler;
  *a4 = 0LL;
  pBatchCallback = 0LL;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_0688f707641f84dad399f01864cccda0___lambda_b0b710aa7dd78fb14938fbcb95e31413_____lambda_0688f707641f84dad399f01864cccda0______ptr64__lambda_b0b710aa7dd78fb14938fbcb95e31413______ptr64_IDCompBatchAnimationCallback_____ptr64_____ptr64_(
    &spHandler,
    postHandler,
    (ElementDragData::FinishDrag::__l2::<lambda_b0b710aa7dd78fb14938fbcb95e31413> *)postHandler,
    &pBatchCallback);
  ptr = spHandler.ptr_;
  v7 = spHandler.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spHandler.ptr_ )
    v7 = spHandler.ptr_->QueryInterface(spHandler.ptr_, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, (void **)a4);
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler);
  return v7;
}
