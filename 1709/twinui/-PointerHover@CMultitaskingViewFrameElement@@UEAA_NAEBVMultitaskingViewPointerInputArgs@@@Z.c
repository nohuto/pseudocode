/*
 * XREFs of ?PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FFA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FBD80 (-PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

bool __fastcall CMultitaskingViewFrameElement::PointerHover(
        CMultitaskingViewFrameElement *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewDragData *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spDragData; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( !ptr )
    return CMultitaskingViewElementBase::PointerHover(this, eventArgs);
  spDragData.ptr_ = this->_spDragData.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDragData);
  ptr->PointerHover(ptr, eventArgs);
  ptr->Release(ptr);
  return 0;
}
