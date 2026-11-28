/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___ @ 0x180311B18
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x180311F90 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___ @ 0x180311E08 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> preHandler,
        ItemAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_88032d98673c75c82401aed8ec27639f> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 v5; // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> *v7; // rax
  const ItemAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_88032d98673c75c82401aed8ec27639f> *v8; // rdx
  __int64 v9; // rax
  bool v10; // cl
  unsigned int v11; // edi
  ItemAnimationCoordinatorBase_vtbl *v12; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_3f14cb8a0624f11503591536414ec36d> *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v7 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___(
      v7,
      v8,
      (IDCompBatchAnimationCallback *)postHandler.spThis.ptr_);
    v5 = v9;
    if ( v9 )
      v10 = 1;
  }
  v11 = !v10 ? 0x8007000E : 0;
  if ( v10 )
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUIAnimationStoryboardEventHandler2 **))v5)(
            v5,
            &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
            a4);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v12 = postHandler.spThis.ptr_->__vftable;
  if ( postHandler.spThis.ptr_->__vftable )
  {
    postHandler.spThis.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(ItemAnimationCoordinatorBase_vtbl *))v12->QueryInterface + 2))(v12);
  }
  return v11;
}
