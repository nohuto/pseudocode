/*
 * XREFs of wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x1801B41A0
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x1801B856C (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D236C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)(*(_QWORD *)a1 + 1880LL));
  }
}
