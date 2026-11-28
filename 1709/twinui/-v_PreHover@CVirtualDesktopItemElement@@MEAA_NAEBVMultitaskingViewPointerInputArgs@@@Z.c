/*
 * XREFs of ?v_PreHover@CVirtualDesktopItemElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180302984 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

bool __fastcall CVirtualDesktopItemElement::v_PreHover(
        CVirtualDesktopItemElement *this,
        const MultitaskingViewPointerInputArgs *__formal)
{
  bool result; // al
  Microsoft::WRL::ComPtr<IAppLayoutItem> v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_ignoreHoverUntilLeave
    || ((unsigned __int8 (__fastcall *)(CVirtualDesktopItemElement *, const MultitaskingViewPointerInputArgs *))this->IsSelected)(
         this,
         __formal) )
  {
    return 0;
  }
  v4.ptr_ = (IAppLayoutItem *)this->_spDesktopItem.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v4);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    &this->_spController,
    (void (__fastcall *)(IVirtualDesktopItemController *, IVirtualDesktopItem *)) IVirtualDesktopNotificationServicePrivate::`vcall'{48,{flat}},
    (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v4);
  result = 1;
  this->_ignoreHoverUntilLeave = 1;
  return result;
}
