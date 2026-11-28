/*
 * XREFs of wil::details::ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___ @ 0x1801B63CC
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x1801B7F43 (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB284 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___::_ScopeExitFn__lambda_42e1f06a3d384140b2ffaaf5016b1438___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)(*(_QWORD *)a1 + 1472LL));
  }
}
