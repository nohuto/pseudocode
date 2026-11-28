/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$8 @ 0x18001767C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 592);
}
