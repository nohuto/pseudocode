/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$51 @ 0x180038980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor_51(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 64));
}
