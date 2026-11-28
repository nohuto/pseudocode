/*
 * XREFs of TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__ @ 0x18013D9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__(
        __int64 a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
    (wil::details **)&qword_1806D85E0,
    a2);
}
