/*
 * XREFs of ?GetIids@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180018880
 * Callers:
 *     ?GetIids@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800184E0 (-GetIids@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180018580 (-GetIids@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISet.c)
 *     ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180018890 (-GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetIids(
        __int64 this,
        _DWORD *a2,
        GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}
