/*
 * XREFs of _lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_ @ 0x1801F4720
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x1801F484C (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 */

__int64 __fastcall lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::InternalCallback<CreativeFramework::Triggers::WnfContentIdPathData>(
      a4,
      a5,
      a6);
  return 0LL;
}
