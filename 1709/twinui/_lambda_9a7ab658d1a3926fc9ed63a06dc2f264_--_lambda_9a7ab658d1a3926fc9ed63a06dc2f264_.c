/*
 * XREFs of _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180302D18
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x180300BC4 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControl.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803028E4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<pMethod>,
        const Microsoft::WRL::ComPtr<IVirtualDesktopItemController> *<spController>,
        const Microsoft::WRL::ComPtr<ISwitchItem> *<<spArgs_0>>,
        const Microsoft::WRL::ComPtr<IVirtualDesktopItem> *<<spArgs_1>>,
        const Microsoft::WRL::ComPtr<IVirtualDesktopItem> *a5)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rcx
  IVirtualDesktopItem *ptr; // rcx

  <pMethod>->ptr_ = (IAppLayoutItem *)<spController>->ptr_;
  v7 = <pMethod> + 1;
  v7->ptr_ = (IAppLayoutItem *)<<spArgs_0>>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
  ptr = <<spArgs_1>>->ptr_;
  <pMethod>[2].ptr_ = (IAppLayoutItem *)<<spArgs_1>>->ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  <pMethod>[3].ptr_ = (IAppLayoutItem *)a5->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<pMethod> + 3);
}
