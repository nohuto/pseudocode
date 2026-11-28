/*
 * XREFs of ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18008D0D0
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18008BE4C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008BF90 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x18008D10C (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 */

const _WNF_STATE_NAME *__fastcall wil::make_wnf_subscription_nothrow<int>(
        const _WNF_STATE_NAME *result,
        wil::details::wnf_subscription_state<int> *callback,
        wistd::function<void __cdecl(int const &)> *stateName,
        unsigned int a4)
{
  wil::details::wnf_subscription_state<int> *subscriptionState; // [rsp+38h] [rbp+10h] BYREF

  subscriptionState = callback;
  if ( wil::details::make_wnf_subscription_state<int>(result, stateName, (unsigned int)stateName, &subscriptionState) < 0 )
    *result = 0LL;
  else
    *result = (const _WNF_STATE_NAME)subscriptionState;
  return result;
}
