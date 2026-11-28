/*
 * XREFs of ?Cancel@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073600
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18007321C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::Cancel(
        Concurrency::details::_CancellationTokenState **this)
{
  Concurrency::details::_CancellationTokenState::_Cancel(this[1]);
}
