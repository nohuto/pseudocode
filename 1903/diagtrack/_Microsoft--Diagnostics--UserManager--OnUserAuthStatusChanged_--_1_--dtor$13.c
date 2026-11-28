/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$13 @ 0x18008722C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 96);
}
