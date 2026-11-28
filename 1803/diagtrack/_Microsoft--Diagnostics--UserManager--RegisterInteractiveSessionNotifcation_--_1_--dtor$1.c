/*
 * XREFs of _Microsoft::Diagnostics::UserManager::RegisterInteractiveSessionNotifcation_::_1_::dtor$1 @ 0x180082138
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::RegisterInteractiveSessionNotifcation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
