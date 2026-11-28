/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$28 @ 0x18009B80B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor_28(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[10].Data4, a2, a3);
}
