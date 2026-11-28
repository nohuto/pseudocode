/*
 * XREFs of _SystemSettings::DataModel::GetAutoplayHandlerList_IAutoplayDeviceHandler__::_1_::dtor$2 @ 0x1800F927E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerList_IAutoplayDeviceHandler__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)(a2 + 120));
}
