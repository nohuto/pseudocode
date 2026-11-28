/*
 * XREFs of DllAddRef @ 0x18006C068
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18006BF54 (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x18006BFF8 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x180116098 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x1802E0E88 (--0CMultipleValues@@QEAA@XZ.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x1803032D8 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B5D4 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1803474FC (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180363D74 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoca.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x1803640DC (--0CDevicesFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180376838 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIAppl_ea_180376838.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x1803768F8 (--0CShareFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18008C008 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  __int64 v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 8LL))(v0);
}
