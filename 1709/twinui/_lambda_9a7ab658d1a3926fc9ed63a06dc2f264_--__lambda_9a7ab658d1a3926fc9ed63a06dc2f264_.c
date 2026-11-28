/*
 * XREFs of _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180302D78
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803028E4 (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ??_G?$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803035C0 (--_G-$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_(
        Microsoft::WRL::ComPtr<ITaskService> *a1)
{
  ITaskService *ptr; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  ptr = a1[2].ptr_;
  if ( ptr )
  {
    a1[2].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
