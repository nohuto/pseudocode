/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180057060
 * Callers:
 *     _lambda_67974153fc0cce4371e61ec9121f17a8_::operator() @ 0x180061DEC (_lambda_67974153fc0cce4371e61ec9121f17a8_--operator().c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x180077F00 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ @ 0x180077F10 (--__FsoftlandingContentPublished@-1---R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$8 @ 0x1801265D9 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$8.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$5 @ 0x180127C38 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$5.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801809D4 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18018301C (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x18018831F (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$8 @ 0x180188332 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$8.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$1 @ 0x180188A1F (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$3 @ 0x180188A37 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$3.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1802CE484 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??1CPlayToReceiverManager@@MEAA@XZ @ 0x1802CE690 (--1CPlayToReceiverManager@@MEAA@XZ.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1802EE204 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x180331840 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180331974 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x18035FE30 (--_EStoreFrontHelper@@UEAAPEAXI@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1803606A8 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x180374938 (--1CAudioFlyoutController@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180374F64 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18039CA34 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18039FF4C (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180209440 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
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
