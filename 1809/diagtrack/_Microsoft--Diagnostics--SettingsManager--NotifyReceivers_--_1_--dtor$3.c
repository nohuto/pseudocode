/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::NotifyReceivers_::_1_::dtor$3 @ 0x1800B17A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers_::_1_::dtor_3(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[4].Data4, a2, a3);
}
