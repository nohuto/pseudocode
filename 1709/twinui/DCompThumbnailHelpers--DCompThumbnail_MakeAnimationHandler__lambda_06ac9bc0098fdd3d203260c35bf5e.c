/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044C8B0
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044CA0C (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__l.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044CCF8 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> preHandler,
        VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 v5; // rbx
  const DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *v7; // rax
  const VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> *v8; // rdx
  __int64 v9; // rax
  bool v10; // cl
  unsigned int v11; // edi
  IVirtualDesktopGestureHandlerPrivate_vtbl *v12; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v7 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
      v7,
      v8,
      (IDCompBatchAnimationCallback *)postHandler.hostRef.ptr_);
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
  v12 = postHandler.hostRef.ptr_->__vftable;
  if ( postHandler.hostRef.ptr_->__vftable )
  {
    postHandler.hostRef.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(IVirtualDesktopGestureHandlerPrivate_vtbl *))v12->QueryInterface + 2))(v12);
  }
  return v11;
}
