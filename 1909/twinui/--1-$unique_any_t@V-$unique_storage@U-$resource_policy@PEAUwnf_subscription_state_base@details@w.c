/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017DA0
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18001622C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180016AF4 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x1800173C4 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180017984 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180017AE8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x180019FC0 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$5 @ 0x1800DCBF8 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$5.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$3 @ 0x1800DCC74 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$3.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x1800DFC4A (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$8 @ 0x1800DFC63 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$8.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$8 @ 0x1800E06E5 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1800E2AC0 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ @ 0x1800E2AD0 (--__FsoftlandingContentPublished@-1---R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801F33F8 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x180356E90 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x18036F54C (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x1803B36C0 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x1803EA860 (--_EStoreFrontHelper@@UEAAPEAXI@Z.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803FB5A8 (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1804076F8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040B2EC (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
