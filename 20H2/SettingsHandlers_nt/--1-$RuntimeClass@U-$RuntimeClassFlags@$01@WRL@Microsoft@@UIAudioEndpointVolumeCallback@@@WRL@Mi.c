/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800134C0
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$0 @ 0x18023E6D8 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioCon_ea_18023E6D8.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x18025A255 (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
