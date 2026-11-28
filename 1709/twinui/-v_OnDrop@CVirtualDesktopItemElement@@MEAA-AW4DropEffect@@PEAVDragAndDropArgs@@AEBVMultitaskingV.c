/*
 * XREFs of ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISwitchItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISwitchItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180302858 (--$As@UISwitchItem@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UISwitchIte.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803028E4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180304348 (-_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::v_OnDrop(
        CVirtualDesktopItemElement *this,
        DragAndDropArgs *dragArgs,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  ISwitchItem *ptr; // rbx
  void (__fastcall *v6)(IVirtualDesktopItemController *, ISwitchItem *, IVirtualDesktopItem *); // rdx
  ISwitchItem *v7; // rcx
  __int64 result; // rax
  Microsoft::WRL::ComPtr<ISwitchItem> v9; // [rsp+20h] [rbp-10h] BYREF
  DropEffect effect; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> v12; // [rsp+68h] [rbp+38h] BYREF

  spSwitchItem.ptr_ = (ISwitchItem *)dragArgs->m_sourceData.ptr_;
  ptr = spSwitchItem.ptr_;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((Microsoft::WRL::ComPtr<IUnknown> *)&spSwitchItem);
  CVirtualDesktopItemElement::_GetDropEffectForDrag(this, ptr, &effect);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spSwitchItem);
  if ( effect == Scroll )
  {
    this->_lastDropEffect = Volume;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
    v12.ptr_ = dragArgs->m_sourceData.ptr_;
    spSwitchItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v12);
    Microsoft::WRL::ComPtr<IUnknown>::As<ISwitchItem>(
      &v12,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchItem> >)&spSwitchItem);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    v12.ptr_ = this->_spDesktopItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12);
    v9.ptr_ = spSwitchItem.ptr_;
    if ( spSwitchItem.ptr_ )
      spSwitchItem.ptr_->AddRef(spSwitchItem.ptr_);
    AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,ISwitchItem,IVirtualDesktopItem>(
      (const Microsoft::WRL::ComPtr<ISwitchItem> *)&this->_spController,
      v6,
      (Microsoft::WRL::ComPtr<ISwitchItem>)&v9,
      (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v12);
    v7 = spSwitchItem.ptr_;
    if ( spSwitchItem.ptr_ )
    {
      spSwitchItem.ptr_ = 0LL;
      v7->Release(v7);
    }
  }
  result = (unsigned int)effect;
  this->_ignoreHoverUntilLeave = 1;
  return result;
}
