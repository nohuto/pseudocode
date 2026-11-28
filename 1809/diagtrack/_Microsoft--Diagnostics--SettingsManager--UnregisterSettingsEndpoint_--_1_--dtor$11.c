/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint_::_1_::dtor$11 @ 0x1800BA446
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint_::_1_::dtor_11(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[9], a2, a3);
}
