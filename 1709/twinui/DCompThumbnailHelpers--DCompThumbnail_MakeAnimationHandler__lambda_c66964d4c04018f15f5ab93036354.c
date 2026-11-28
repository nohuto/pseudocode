/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x18045742C
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x180457308 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___::CAnimationCallbackHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x18045784C (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_c66964d4c04018f15f5ab93036354322___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_c66964d4c04018f15f5ab93036354322> preHandler,
        CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 v5; // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_c66964d4c04018f15f5ab93036354322> *v7; // rax
  const CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a> *v8; // rdx
  __int64 v9; // rax
  bool v10; // cl
  unsigned int v11; // edi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_c66964d4c04018f15f5ab93036354322> *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v7 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___::CAnimationCallbackHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___(
      v7,
      v8,
      (IDCompBatchAnimationCallback *)postHandler.spThumbnailParent.ptr_);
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)postHandler.spThumbnailParent.ptr_);
  return v11;
}
