/*
 * XREFs of ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7854
 * Callers:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800182D0 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180029420 (-_Destroy@-$_Ref_count_obj@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@EEAAXXZ.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180039CB4 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@Sys.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x18004473C (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180044E80 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180089B8C (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B8EF0 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$2 @ 0x180183E04 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x1801D1A30 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D1A30.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$2 @ 0x1801D1A43 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_1801D1A43.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x1801DAC21 (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801E2E18 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1801E3360 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18022D92C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoResetEvent::~AutoResetEvent(void **this)
{
  char *v1; // rcx

  v1 = (char *)*this;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
}
