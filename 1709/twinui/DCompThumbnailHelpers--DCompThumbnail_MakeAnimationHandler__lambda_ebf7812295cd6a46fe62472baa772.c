/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313B94
 * Callers:
 *     ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180313E50 (-AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@Item.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313AE0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186f.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___(
        VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> postHandler,
        IVirtualDesktopNewElement *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  IVirtualDesktopNewElement *v4; // rcx
  unsigned int AnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73; // ebx
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> v8; // [rsp+38h] [rbp+10h] BYREF

  v8.newDesktopButton.ptr_ = ppHandler;
  *a3 = 0LL;
  v4 = (IVirtualDesktopNewElement *)postHandler.newDesktopButton.ptr_->__vftable;
  v8.newDesktopButton.ptr_ = v4;
  if ( v4 )
    v4->AddRef(v4);
  AnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73___(0, (VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73>)&v8, (IDCompBatchAnimationCallback *)a3, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)postHandler.newDesktopButton.ptr_);
  return AnimationHandler__lambda_34f025963987b113629715f07186fc4a___lambda_ebf7812295cd6a46fe62472baa772b73;
}
