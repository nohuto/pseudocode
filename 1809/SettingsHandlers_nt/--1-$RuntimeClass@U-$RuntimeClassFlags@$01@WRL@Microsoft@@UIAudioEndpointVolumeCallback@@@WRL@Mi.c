/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x18001E504
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::_AccessibleAudioControlSettingState_::_1_::dtor$0 @ 0x18001887F (_SystemSettings--DataModel--AccessibleAudioControlSettingState--_AccessibleAudioControlSettingSt.c)
 *     ??_G?$CTaskWrapper@V_lambda_f6b9fe64c6e760c2172b0542f8248dd5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180080430 (--_G-$CTaskWrapper@V_lambda_f6b9fe64c6e760c2172b0542f8248dd5_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$DelegateInvokeHelper@U?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@Windows@@V_lambda_53be92a041d4818adbf5e6c435934d57_@@$0?0PEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationWithProgressCompletedHandler_impl@U?$AggregateType@PEAVDeploymentResult@Deployment@Management@Windows@@PEAUIDeploymentResult@234@@Internal@Foundation@Windows@@UDeploymentProgress@Deployment@Management@4@@Foundation@Windows@@EAAJPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180109D00 (--_G-$DelegateInvokeHelper@U-$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@D.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x18022B9AD (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
