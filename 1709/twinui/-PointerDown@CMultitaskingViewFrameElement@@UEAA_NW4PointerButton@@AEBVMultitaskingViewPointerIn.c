/*
 * XREFs of ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FF970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FBCD0 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 */

char __fastcall CMultitaskingViewFrameElement::PointerDown(
        CMultitaskingViewFrameElement *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  const MultitaskingViewPointerInputArgs *v4; // rsi
  IMultitaskingViewElement *ptr; // rdx
  IMultitaskingViewDragData *v7; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragData> spDragData; // [rsp+30h] [rbp+8h] BYREF

  v4 = eventArgs;
  ptr = this->_spInputEaterElement.ptr_;
  if ( ptr )
  {
    LOBYTE(eventArgs) = 1;
    this->RemoveChild(this, ptr, (bool)eventArgs);
  }
  v7 = this->_spDragData.ptr_;
  if ( !v7 )
    return CMultitaskingViewElementBase::PointerDown(this, button, v4);
  spDragData.ptr_ = this->_spDragData.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDragData);
  v7->PointerDown(v7, button, v4);
  v7->Release(v7);
  return 0;
}
