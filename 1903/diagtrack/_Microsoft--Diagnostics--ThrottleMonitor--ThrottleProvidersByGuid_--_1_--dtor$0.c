/*
 * XREFs of _Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid_::_1_::dtor$0 @ 0x18023F94F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
