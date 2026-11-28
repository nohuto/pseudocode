/*
 * XREFs of ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x180175C00
 * Callers:
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@MEAAXXZ @ 0x18017EBE0 (-_Exec@-$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurr.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::cancellation_token_source::cancel(Concurrency::details::_CancellationTokenState **this)
{
  Concurrency::details::_CancellationTokenState::_Cancel(*this);
}
