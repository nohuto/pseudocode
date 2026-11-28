/*
 * XREFs of _SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit_::_1_::dtor$0 @ 0x18011AF88
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)(a2 + 32));
}
