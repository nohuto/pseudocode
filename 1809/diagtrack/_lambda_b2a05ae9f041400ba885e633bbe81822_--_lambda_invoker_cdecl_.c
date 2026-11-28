/*
 * XREFs of _lambda_b2a05ae9f041400ba885e633bbe81822_::_lambda_invoker_cdecl_ @ 0x18005C910
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x18005CDD8 (--$InternalCallback@G@-$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z.c)
 */

__int64 __fastcall lambda_b2a05ae9f041400ba885e633bbe81822_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned short>::InternalCallback<unsigned short>(a4, a5, a6);
  return 0LL;
}
