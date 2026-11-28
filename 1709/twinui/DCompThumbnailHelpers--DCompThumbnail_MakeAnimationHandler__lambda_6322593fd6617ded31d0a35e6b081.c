/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x180457308
 * Callers:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045AF10 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___ @ 0x18045742C (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_c66964d4c04018f15f5ab93036354.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_6322593fd6617ded31d0a35e6b081f9a___(
        CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a> postHandler,
        IDCompThumbnail *ppHandler,
        IUIAnimationStoryboardEventHandler2 **a3)
{
  IUIAnimationStoryboardEventHandler2 **v4; // rbx
  IDCompBatchAnimationCallback *v5; // r8
  CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a> v7; // [rsp+38h] [rbp+10h] BYREF

  v7.spThumbnailParent.ptr_ = ppHandler;
  *a3 = 0LL;
  v4 = a3;
  v7.spThumbnailParent.ptr_ = (IDCompThumbnail *)postHandler.spThumbnailParent.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7);
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_c66964d4c04018f15f5ab93036354322___lambda_6322593fd6617ded31d0a35e6b081f9a___(
                  0,
                  (CDragVisual::_UpdateThumbnail::__l31::<lambda_6322593fd6617ded31d0a35e6b081f9a>)&v7,
                  v5,
                  v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)postHandler.spThumbnailParent.ptr_);
  return (unsigned int)v4;
}
