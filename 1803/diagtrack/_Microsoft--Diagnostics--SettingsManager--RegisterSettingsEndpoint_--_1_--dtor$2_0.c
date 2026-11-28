/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$2_0 @ 0x18009BA9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor_2_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 112);
}
