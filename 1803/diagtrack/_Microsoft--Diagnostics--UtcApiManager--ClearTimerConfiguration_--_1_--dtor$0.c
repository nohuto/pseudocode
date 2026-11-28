/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::ClearTimerConfiguration_::_1_::dtor$0 @ 0x1800B82ED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::ClearTimerConfiguration_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 56);
}
