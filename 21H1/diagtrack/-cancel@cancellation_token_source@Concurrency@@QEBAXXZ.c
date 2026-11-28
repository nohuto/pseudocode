/*
 * XREFs of ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x18017D0B0
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1800B6484 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@MEAAXXZ @ 0x180185C70 (-_Exec@-$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurr.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::cancellation_token_source::cancel(Concurrency::details::_CancellationTokenState **this)
{
  Concurrency::details::_CancellationTokenState::_Cancel(*this);
}
