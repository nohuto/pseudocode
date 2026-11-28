/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$2 @ 0x1800A68A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 128);
}
