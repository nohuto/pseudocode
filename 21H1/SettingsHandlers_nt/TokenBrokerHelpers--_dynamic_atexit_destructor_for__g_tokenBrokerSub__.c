/*
 * XREFs of TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__ @ 0x18025BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004BB20 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TokenBrokerHelpers::_dynamic_atexit_destructor_for__g_tokenBrokerSub__(
        __int64 a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  if ( qword_18039A908 )
    wil::details::delete_wnf_subscription_state(qword_18039A908, a2);
}
