/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$0 @ 0x180086C2B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 112);
}
