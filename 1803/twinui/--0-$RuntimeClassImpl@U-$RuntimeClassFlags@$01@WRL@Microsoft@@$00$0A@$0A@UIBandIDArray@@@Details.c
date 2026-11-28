/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18023283C
 * Callers:
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x1802327B0 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x180328288 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 *     ??0CShellHookNotificationHolder@@QEAA@_KPEAUIImmersiveShellHookNotification@@@Z @ 0x18032DACC (--0CShellHookNotificationHolder@@QEAA@_KPEAUIImmersiveShellHookNotification@@@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003D9D0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  *(_QWORD *)a1 = &IComponentUIHostedActivationManager::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
