/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18004EEA0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18004F050 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x18004F2B4 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18004F438 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x18004FCB0 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180050640 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180050A30 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800635B0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180079490 (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800814D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E7C0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801795E0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801DDA40 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801E31E0 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1802E7D00 (-v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1802E85E0 (-v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x180393810 (-Destroy@LauncherContract@@UEAAXXZ.c)
 *     ?UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803C5370 (-UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ @ 0x1803D5240 (-NotifyCameraStateChange@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803D5460 (-UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803E2064 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18010FBE0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rsi
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v6; // rdx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::delete_wnf_subscription_state(v2, v6);
    SetLastError(LastError);
  }
  *a1 = a2;
}
