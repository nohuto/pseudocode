/*
 * XREFs of ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180305F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180302858 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x180304F70 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@@AsyncControllerHelpers@@YA.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::v_OnDrop(
        CVirtualDesktopNewElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  unsigned int v3; // ebx
  IUnknown *ptr; // rax
  void (__fastcall *v6)(IVirtualDesktopItemController *, ISwitchItem *); // rdx
  ISwitchItem *v7; // rcx
  Microsoft::WRL::ComPtr<ISwitchItem> switchItem; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v10; // [rsp+48h] [rbp+28h] BYREF

  v3 = 1;
  if ( this->m_buttonType != NewVirtualDesktop )
    return 0LL;
  ptr = dragArgs->m_sourceData.ptr_;
  switchItem.ptr_ = 0LL;
  v10.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v10);
  Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(
    &v10,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItem> >)&switchItem);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  if ( this->m_controller.ptr_->IsSwitchItemPinned(this->m_controller.ptr_, switchItem.ptr_) )
  {
    v3 = 0;
  }
  else
  {
    v10.ptr_ = switchItem.ptr_;
    if ( switchItem.ptr_ )
      switchItem.ptr_->AddRef(switchItem.ptr_);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem>(
      &this->m_controller,
      v6,
      (Microsoft::WRL::ComPtr<ISwitchItem>)&v10);
  }
  v7 = switchItem.ptr_;
  if ( switchItem.ptr_ )
  {
    switchItem.ptr_ = 0LL;
    v7->Release(v7);
  }
  return v3;
}
