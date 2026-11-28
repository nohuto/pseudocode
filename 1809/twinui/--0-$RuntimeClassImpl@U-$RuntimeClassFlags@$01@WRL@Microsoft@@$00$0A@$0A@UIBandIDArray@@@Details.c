/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004B110
 * Callers:
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x18004B050 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     ?s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z @ 0x18006FCF0 (-s_CreateInstance@CBandIDArray@@SAJQEAU_DSA@@PEAPEAUIBandIDArray@@@Z.c)
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x18038B4E8 (--0CSharableItemSelectorFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E7C0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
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
