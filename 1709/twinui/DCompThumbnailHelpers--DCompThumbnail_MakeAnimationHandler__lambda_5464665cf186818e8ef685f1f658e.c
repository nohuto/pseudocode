/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB55C
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB6B4 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_f07b073e10535e10007a5aaae1891.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___::CAnimationCallbackHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___ @ 0x1802AB80C (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_5464665cf186818e8ef685f1f658efac___lamb.c)
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ @ 0x1802ABC04 (-InternalRelease@-$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac> preHandler,
        GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 v5; // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac> *v7; // rax
  const GhostDivider::Destroy::__l5::<lambda_f07b073e10535e10007a5aaae1891d57> *v8; // rdx
  __int64 v9; // rax
  bool v10; // cl
  unsigned int v11; // edi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_5464665cf186818e8ef685f1f658efac> *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v7 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___::CAnimationCallbackHandler__lambda_5464665cf186818e8ef685f1f658efac___lambda_f07b073e10535e10007a5aaae1891d57___(
      v7,
      v8,
      (IDCompBatchAnimationCallback *)postHandler.refThis.ptr_);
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
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease((Microsoft::WRL::ComPtr<GhostDivider> *)postHandler.refThis.ptr_);
  return v11;
}
