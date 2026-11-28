/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313AE0
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313B94 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313CC0 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lamb.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_34f025963987b113629715f07186fc4a> preHandler,
        VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> postHandler,
        IDCompBatchAnimationCallback *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a4)
{
  __int64 v5; // rbx
  const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_34f025963987b113629715f07186fc4a> *v7; // rax
  const VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> *v8; // rdx
  __int64 v9; // rax
  bool v10; // cl
  unsigned int v11; // edi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = (const DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_34f025963987b113629715f07186fc4a> *)operator new(0x28uLL, &std::nothrow);
  v10 = 0;
  if ( v7 )
  {
    DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___::CAnimationCallbackHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___(
      v7,
      v8,
      (IDCompBatchAnimationCallback *)postHandler.newDesktopButton.ptr_);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler.newDesktopButton.ptr_);
  return v11;
}
