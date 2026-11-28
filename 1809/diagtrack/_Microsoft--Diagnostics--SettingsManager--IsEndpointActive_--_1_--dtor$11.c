/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::IsEndpointActive_::_1_::dtor$11 @ 0x1800AEF18
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::IsEndpointActive_::_1_::dtor_11(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[4], a2, a3);
}
