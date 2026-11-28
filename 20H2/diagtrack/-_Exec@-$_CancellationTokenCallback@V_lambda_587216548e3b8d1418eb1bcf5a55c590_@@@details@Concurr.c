/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@MEAAXXZ @ 0x180176A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_CancellationTokenCallback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>::_Exec(
        __int64 a1)
{
  Concurrency::cancellation_token_source::cancel((Concurrency::details::_CancellationTokenState **)(*(_QWORD *)(a1 + 192)
                                                                                                  + 8LL));
}
