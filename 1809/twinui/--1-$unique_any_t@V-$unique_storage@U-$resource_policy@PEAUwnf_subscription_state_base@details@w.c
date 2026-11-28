/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F7DC
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x18004F2B4 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18004F438 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x18004FCB0 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180050A30 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180079490 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800814D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$3 @ 0x1800C3AF7 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$3.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x1800C4F7F (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$8 @ 0x1800C4F98 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$8.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$5 @ 0x1800C51C9 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$8 @ 0x1800C59F1 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1800C70D0 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ @ 0x1800C70E0 (--__FsoftlandingContentPublished@-1---R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801DC248 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1803374F0 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x18034F8A4 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x1803937A0 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x1803C4B70 (--_EStoreFrontHelper@@UEAAPEAXI@Z.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803D4FCC (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803E2064 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
