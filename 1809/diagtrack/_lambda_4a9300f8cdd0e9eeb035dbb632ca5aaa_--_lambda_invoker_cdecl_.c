/*
 * XREFs of _lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_ @ 0x18009D150
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_SEB_EVENT_HEADER@@@?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAAXPEBU_SEB_EVENT_HEADER@@K@Z @ 0x18009D178 (--$InternalCallback@U_SEB_EVENT_HEADER@@@-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@w.c)
 */

__int64 __fastcall lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::InternalCallback<_SEB_EVENT_HEADER>(a4, a5, a6);
  return 0LL;
}
