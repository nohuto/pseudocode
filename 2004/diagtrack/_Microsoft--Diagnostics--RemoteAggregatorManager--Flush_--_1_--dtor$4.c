/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$4 @ 0x1802ACDFC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 112));
}
