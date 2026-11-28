/*
 * XREFs of DllRelease @ 0x18010FCA8
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180116158 (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802E1F70 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x18030348C (--1CFilterCondition@@AEAA@XZ.c)
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180303AD0 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x180347544 (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x180364204 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x1803644EC (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803646CC (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x180364800 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180376940 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180376978 (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x1803AC4D4 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803E1FD4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008C008 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
