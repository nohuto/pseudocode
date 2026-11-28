/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$65 @ 0x1800A8EF2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor_65(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 200),
    (const struct _GUID *)a2,
    a3);
}
