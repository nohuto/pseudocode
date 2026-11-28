/*
 * XREFs of DllRelease @ 0x1800EFF98
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1800F5A78 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18014B91C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x180285F8C (--1CJumpViewExecuteHelperCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802F385C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x180314D5C (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x180352EDC (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18036F960 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18036FC0C (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18036FDDC (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18036FF50 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180389958 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180389984 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803C0484 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x1803EFEC0 (-Release@CColumnList@@UEAAKXZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803F2558 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180077A2C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
