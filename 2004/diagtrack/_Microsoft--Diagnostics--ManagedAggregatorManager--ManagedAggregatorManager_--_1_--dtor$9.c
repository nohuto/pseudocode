/*
 * XREFs of _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$9 @ 0x1802BE7EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 128) + 192LL));
}
