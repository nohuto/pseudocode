/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180306700
 * Callers:
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x180306D70 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180306768 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___(
        MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e> postHandler,
        IDCompBatchAnimationCallback *pBatchCallback,
        IUIAnimationStoryboardEventHandler2 **ppHandler)
{
  IUIAnimationStoryboardEventHandler2 **v4; // rbx
  MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e> v7; // [rsp+30h] [rbp+8h] BYREF

  *ppHandler = 0LL;
  v4 = ppHandler;
  v7.animatedThumbnail.ptr_ = (IDCompThumbnail *)postHandler.animatedThumbnail.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7);
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_66e9bc9c72e516e99e5f8bbfe027d9d4___lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___(
                  0,
                  (MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e>)&v7,
                  pBatchCallback,
                  v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)postHandler.animatedThumbnail.ptr_);
  return (unsigned int)v4;
}
