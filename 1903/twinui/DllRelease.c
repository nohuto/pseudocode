/*
 * XREFs of DllRelease @ 0x180111898
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1801178B8 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180166CAC (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180313D0C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x180334EAC (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18037396C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803905A0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x180390860 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180390A30 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x180390BA0 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x1803AA618 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x1803AA644 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803E0C84 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x180414240 (-Release@CColumnList@@UEAAKXZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180416828 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180028DA4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  Microsoft::WRL::Details::DefaultModule<1> *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::DefaultModule<1> *))v0->DecrementObjectCount)(v0);
}
