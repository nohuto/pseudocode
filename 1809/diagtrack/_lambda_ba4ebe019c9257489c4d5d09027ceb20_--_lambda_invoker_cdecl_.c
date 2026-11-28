/*
 * XREFs of _lambda_ba4ebe019c9257489c4d5d09027ceb20_::_lambda_invoker_cdecl_ @ 0x18005C8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@T_RM_QUIET_MODE_DATA@@@?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAAXPEBT_RM_QUIET_MODE_DATA@@K@Z @ 0x18005CE38 (--$InternalCallback@T_RM_QUIET_MODE_DATA@@@-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@detai.c)
 */

__int64 __fastcall lambda_ba4ebe019c9257489c4d5d09027ceb20_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_RM_QUIET_MODE_DATA>::InternalCallback<_RM_QUIET_MODE_DATA>(a4, a5, a6);
  return 0LL;
}
