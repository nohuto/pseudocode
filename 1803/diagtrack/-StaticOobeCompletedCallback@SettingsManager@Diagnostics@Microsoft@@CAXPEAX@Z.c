/*
 * XREFs of ?StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x18009C5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::SettingsManager::StaticOobeCompletedCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::SettingsManager::OobeCompletedCallback(this, a2, a3, a4);
}
