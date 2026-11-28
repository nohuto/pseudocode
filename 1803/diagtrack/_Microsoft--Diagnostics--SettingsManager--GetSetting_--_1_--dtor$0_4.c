/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::GetSetting_::_1_::dtor$0_4 @ 0x180093B6B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting_::_1_::dtor_0_4(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
