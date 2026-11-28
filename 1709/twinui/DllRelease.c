/*
 * XREFs of DllRelease @ 0x180163540
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180167B10 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1801B3250 (--1CFilterCondition@@AEAA@XZ.c)
 *     ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1802B2C98 (--1CJumpViewExecuteHelperCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180348AE0 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x1803682F8 (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1803A3D9C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803BE674 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x1803BE8E8 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803BEAA0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x1803BEBE0 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x1803D6DC0 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x1803D6DE8 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x180408AE0 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180472DD0 (-Release@CColumnList@@UEAAKXZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180475214 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x1800A2430 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  Microsoft::WRL::Details::DefaultModule<1> *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::DefaultModule<1> *))v0->DecrementObjectCount)(v0);
}
