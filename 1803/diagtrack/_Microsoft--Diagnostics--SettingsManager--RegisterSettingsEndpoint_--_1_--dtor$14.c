/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$14 @ 0x18009B7F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor_14(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[12].Data4, a2, a3);
}
