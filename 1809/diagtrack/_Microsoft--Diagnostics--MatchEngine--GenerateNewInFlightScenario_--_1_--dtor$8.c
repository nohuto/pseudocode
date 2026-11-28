/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$8 @ 0x180129883
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 208);
}
