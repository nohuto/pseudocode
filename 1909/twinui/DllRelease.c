/*
 * XREFs of DllRelease @ 0x1801129B8
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180118A00 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18016624C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180312DAC (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x18033408C (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x180372ADC (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18038F5D0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18038F890 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038FA60 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18038FBD0 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x1803A95F8 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x1803A9624 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803E5E14 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180419430 (-Release@CColumnList@@UEAAKXZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18041BA18 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180071264 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
