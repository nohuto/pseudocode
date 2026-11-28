/*
 * XREFs of _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$1 @ 0x18012F8E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 256);
}
