/*
 * XREFs of _lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_ @ 0x1800576A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180057BDC (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 */

__int64 __fastcall lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(a4, a5, a6);
  return 0LL;
}
