/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$1 @ 0x1800D5A61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 56);
}
