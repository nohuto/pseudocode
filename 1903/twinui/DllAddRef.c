/*
 * XREFs of DllAddRef @ 0x180035490
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180035384 (--$MakeAndInitialize@VCImmersiveSplashScreenCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x180035424 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x180117800 (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18016A158 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x180312C70 (--0CMultipleValues@@QEAA@XZ.c)
 *     ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x180334D08 (--0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x180373940 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x180390030 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoca.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x18039043C (--0CDevicesFlowCF@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIWakeUpOnTaskCompletion@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803AA52C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIAppl_ea_1803AA52C.c)
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x1803AA5EC (--0CShareFlowCF@@QEAA@XZ.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180413E90 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180028DA4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllAddRef()
{
  Microsoft::WRL::Details::DefaultModule<1> *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::DefaultModule<1> *))v0->IncrementObjectCount)(v0);
}
