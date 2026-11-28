/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x18008D648
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18008C394 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18008CFB0 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18008D368 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040610C (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x18008D68C (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 */

CAutoHandle<HBITMAP__ *> *__fastcall wil::make_wnf_subscription_nothrow<unsigned long>(
        CAutoHandle<HBITMAP__ *> *result,
        const _WNF_STATE_NAME *stateName,
        wistd::function<void __cdecl(unsigned long const &)> *callback,
        unsigned int subscribeFrom)
{
  wil::details::wnf_subscription_state<unsigned long> *subscriptionState; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::make_wnf_subscription_state<unsigned long>(stateName, callback, subscribeFrom, &subscriptionState) < 0 )
    Microsoft::WRL::WeakRef::WeakRef(result);
  else
    result->_obj = (HBITMAP__ *)subscriptionState;
  return result;
}
