/*
 * XREFs of ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompThumbnailParent@@@WRL@Microsoft@@QEAA@XZ @ 0x180041B30
 * Callers:
 *     ??0CDCompThumbnailBase@@QEAA@XZ @ 0x18004A134 (--0CDCompThumbnailBase@@QEAA@XZ.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004B620 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@UIDeviceElementSourceSink@@UIMiracastDeviceChallengeListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18031BCE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAvailableMiracastDeviceEnumerator@@U.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x18031BE04 (--0DeviceUninstaller@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003D9D0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

_QWORD *__fastcall Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>(
        _QWORD *a1)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)a1);
  *a1 = &IComponentUIHostedActivationManager::`vftable';
  return a1;
}
