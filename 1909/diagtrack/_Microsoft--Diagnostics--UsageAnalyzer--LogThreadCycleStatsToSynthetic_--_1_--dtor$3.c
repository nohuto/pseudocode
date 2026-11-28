/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic_::_1_::dtor$3 @ 0x18021097E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 200));
}
