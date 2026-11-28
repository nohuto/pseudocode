/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18008D7FC
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008B12C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18008CAB8 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x18008CC44 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18008CE20 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18008CFB0 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x18008D204 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18008D844 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *result,
        const _WNF_STATE_NAME *stateName,
        wistd::function<void __cdecl(void)> *callback,
        unsigned int subscribeFrom)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *subscriptionState; // [rsp+20h] [rbp-18h] BYREF

  if ( wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         stateName,
         callback,
         subscribeFrom,
         &subscriptionState) < 0 )
    result->m_ptr = 0LL;
  else
    result->m_ptr = subscriptionState;
  return result;
}
