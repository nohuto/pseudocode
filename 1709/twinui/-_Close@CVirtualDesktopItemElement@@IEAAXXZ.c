/*
 * XREFs of ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180303F80
 * Callers:
 *     ?ButtonClicked@CVirtualDesktopItemElement@@UEAAXPEAUIGlyphButton@@@Z @ 0x180303600 (-ButtonClicked@CVirtualDesktopItemElement@@UEAAXPEAUIGlyphButton@@@Z.c)
 *     ?KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180303950 (-KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304C40 (-v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputAr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180302984 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 */

void __fastcall CVirtualDesktopItemElement::_Close(CVirtualDesktopItemElement *this)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v2; // [rsp+30h] [rbp+8h] BYREF

  v2.ptr_ = (IAppLayoutItem *)this->_spDesktopItem.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v2);
  AsyncControllerHelpers::CallControllerAsync<IVirtualDesktopItemController,IVirtualDesktopItem>(
    &this->_spController,
    (void (__fastcall *)(IVirtualDesktopItemController *, IVirtualDesktopItem *)) IImmersiveWindowMessageService::`vcall'{32,{flat}},
    (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v2);
}
