/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$24 @ 0x1802A9408
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor_24(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 240));
}
