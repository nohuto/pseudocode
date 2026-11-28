/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18001E974
 * Callers:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x18001E884 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x180068C70 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x1803AC1D0 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>_vtbl *)IComponentUIHostedActivationManager::`vftable';
  this->refcount_ = 1;
}
