/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x18001D590
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::AccessibleAudioControlSettingState_::_1_::dtor$0 @ 0x180015C00 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--AccessibleAudioControlSettingSta.c)
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$0 @ 0x180015D15 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioControlSettingSt.c)
 *     _CFeaturesOnDemandInstallProgressHandler::CFeaturesOnDemandInstallProgressHandler_::_1_::dtor$0 @ 0x18005137C (_CFeaturesOnDemandInstallProgressHandler--CFeaturesOnDemandInstallProgressHandler_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x18022C449 (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 *     ??_E?$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025D410 (--_E-$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
