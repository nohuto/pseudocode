/*
 * XREFs of wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___ @ 0x180226F38
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x1802C27F7 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180233154 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___::_lambda_call__lambda_e7791c5c785986a5aab19abc4574c534___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)(*(_QWORD *)a1 + 1960LL));
  }
}
