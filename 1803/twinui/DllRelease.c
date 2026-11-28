/*
 * XREFs of DllRelease @ 0x18009A334
 * Callers:
 *     ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1800A197C (--1CActionExecutionBrokerCF@@EEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1800F1520 (--1CFilterCondition@@AEAA@XZ.c)
 *     ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x180216A68 (--1CJumpViewExecuteHelperCF@@EEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18028D260 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x1802AC9F4 (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 *     ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1802F1C8C (--1CCortanaExperienceFlowCF@@EEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18030E1E0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ??1CDevicesFlowCF@@EEAA@XZ @ 0x18030E458 (--1CDevicesFlowCF@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18030E608 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 *     ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18030E700 (--_GCFlowBase@@MEAAPEAXI@Z.c)
 *     ??1CShareFlowCF@@EEAA@XZ @ 0x180326944 (--1CShareFlowCF@@EEAA@XZ.c)
 *     ??_GCShareFlow@@UEAAPEAXI@Z @ 0x18032696C (--_GCShareFlow@@UEAAPEAXI@Z.c)
 *     ??1CImmersiveSplashScreenCF@@EEAA@XZ @ 0x18035B330 (--1CImmersiveSplashScreenCF@@EEAA@XZ.c)
 *     ?Release@CColumnList@@UEAAKXZ @ 0x1803AD230 (-Release@CColumnList@@UEAAKXZ.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1803AF8A4 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180042D98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  void *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v0 + 16LL))(v0);
}
