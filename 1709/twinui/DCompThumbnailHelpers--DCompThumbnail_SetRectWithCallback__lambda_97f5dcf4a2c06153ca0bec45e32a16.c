/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044C974
 * Callers:
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x18044DC8C (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044CA0C (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__l.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
        IDCompThumbnail *pThumbnail,
        const tagRECT *value,
        DCompThumbnailAnimation postHandler,
        VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> a4,
        IDCompBatchAnimationCallback *value_0)
{
  DCompThumbnailAnimation v8; // r8d
  HRESULT (__fastcall *v9)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // r9
  unsigned int v10; // ebx
  IVirtualDesktopGestureHandlerPrivate_vtbl *v11; // rcx
  IDCompBatchAnimationCallback *v13; // [rsp+30h] [rbp-28h]

  value_0 = (IDCompBatchAnimationCallback *)a4.hostRef.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&value_0);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_____ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
          pThumbnail,
          value,
          v8,
          v9,
          0,
          (VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2>)&value_0,
          v13);
  v11 = a4.hostRef.ptr_->__vftable;
  if ( a4.hostRef.ptr_->__vftable )
  {
    a4.hostRef.ptr_->__vftable = 0LL;
    (*((void (__fastcall **)(IVirtualDesktopGestureHandlerPrivate_vtbl *))v11->QueryInterface + 2))(v11);
  }
  return v10;
}
