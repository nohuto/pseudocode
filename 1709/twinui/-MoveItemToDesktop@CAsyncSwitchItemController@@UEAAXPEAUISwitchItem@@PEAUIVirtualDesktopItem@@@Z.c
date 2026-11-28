/*
 * XREFs of ?MoveItemToDesktop@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180301440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180300BC4 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControl.c)
 */

void __fastcall CAsyncSwitchItemController::MoveItemToDesktop(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem,
        IAppLayoutItem *pVirtualDesktopItem)
{
  void (__fastcall *v5)(ISwitchItemController *, ISwitchItem *, IVirtualDesktopItem *); // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> v7; // [rsp+38h] [rbp+10h] BYREF

  v6.ptr_ = pVirtualDesktopItem;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  v7.ptr_ = pSwitchItem;
  if ( pSwitchItem )
    pSwitchItem->AddRef(pSwitchItem);
  AsyncControllerHelpers::CallControllerAsync<ISwitchItemController,ISwitchItem,IVirtualDesktopItem>(
    (const Microsoft::WRL::ComPtr<ISwitchItem> *)&this->_spController,
    v5,
    (Microsoft::WRL::ComPtr<ISwitchItem>)&v7,
    (Microsoft::WRL::ComPtr<IVirtualDesktopItem>)&v6);
}
