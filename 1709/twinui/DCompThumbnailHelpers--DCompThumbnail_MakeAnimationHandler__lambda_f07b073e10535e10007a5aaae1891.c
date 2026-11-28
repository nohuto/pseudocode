/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB6B4
 * Callers:
 *     ?Destroy@GhostDivider@@UEAAXXZ @ 0x1802ABA00 (-Destroy@GhostDivider@@UEAAXXZ.c)
 * Callees:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB55C (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658e.c)
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ @ 0x1802ABC04 (-InternalRelease@-$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___(
        GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac> v4; // cl
  GhostDivider *v5; // rax
  unsigned int AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57; // ebx
  GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> v8; // [rsp+30h] [rbp+8h] BYREF
  IDCompBatchAnimationCallback *preHandler; // [rsp+38h] [rbp+10h]

  preHandler = ppHandler;
  *a3 = 0LL;
  v4 = 0;
  LOBYTE(preHandler) = 0;
  v5 = (GhostDivider *)postHandler.refThis.ptr_->__vftable;
  v8.refThis.ptr_ = v5;
  if ( v5 )
  {
    _InterlockedIncrement(&v5->refcount_);
    v4 = (DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac>)preHandler;
  }
  AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___(v4, (GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57>)&v8, (IDCompBatchAnimationCallback *)a3, a3);
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease((Microsoft::WRL::ComPtr<GhostDivider> *)postHandler.refThis.ptr_);
  return AnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57;
}
