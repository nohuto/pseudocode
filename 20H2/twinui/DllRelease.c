/*
 * XREFs of DllRelease @ 0x180112438
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1801188B8 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802E2AE0 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180303FFC (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180304640 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1803480D4 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x180364D94 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18036507C (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18036525C (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x180365390 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x1803774D0 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180377508 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803AD064 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803E2844 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008C8B8 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
