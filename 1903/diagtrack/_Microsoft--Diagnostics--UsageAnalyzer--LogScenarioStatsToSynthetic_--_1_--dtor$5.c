/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$5 @ 0x18020B1EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 184));
}
