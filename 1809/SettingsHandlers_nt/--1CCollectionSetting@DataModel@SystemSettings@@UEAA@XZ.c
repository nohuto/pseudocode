/*
 * XREFs of ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E1F0
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CKeyboardAvailableProfileCollectionSetting_::_1_::dtor$0 @ 0x18003962D (_SystemSettings--DataModel--CKeyboardAvailableProfileCollectionSetting--CKeyboardAvailableProfil.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::CBrailleInstalledDevicesCollectionSetting_::_1_::dtor$0 @ 0x18009D62B (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--CBrailleInstalledDevi.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$0 @ 0x1800FE00B (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$0 @ 0x1801028D7 (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::CKeyboardInstalledProfilesCollectionSetting_::_1_::dtor$0 @ 0x180105B4F (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--CKeyboardInstalledProfi.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180105EA4 (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting_::_1_::dtor$0 @ 0x18011CB80 (_SystemSettings--DataModel--CLanguageInstalledInputMethodsCollectionSetting--CLanguageInstalledI.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting_::_1_::dtor$0 @ 0x18012A7A3 (_SystemSettings--DataModel--CCHSPinyinIME_DoublePinyinSchemeCollectionSetting--CCHSPinyinIME_Dou.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::CCHSPinyinIME_EUDPBuildInCollectionSetting_::_1_::dtor$0 @ 0x18012B11D (_SystemSettings--DataModel--CCHSPinyinIME_EUDPBuildInCollectionSetting--CCHSPinyinIME_EUDPBuildI.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::CCHSPinyinIME_EUDPCollectionSetting_::_1_::dtor$0 @ 0x18012B26D (_SystemSettings--DataModel--CCHSPinyinIME_EUDPCollectionSetting--CCHSPinyinIME_EUDPCollectionSet.c)
 *     _SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::CCHSWubiIME_EUDPCollectionSetting_::_1_::dtor$0 @ 0x18012D0D5 (_SystemSettings--DataModel--CCHSWubiIME_EUDPCollectionSetting--CCHSWubiIME_EUDPCollectionSetting.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList_::_1_::dtor$0 @ 0x1801862DC (_SystemSettings--Personalization--LockScreenStatusAppList--LockScreenStatusAppList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$0 @ 0x18019845F (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CCorpDeviceManagementEnrollmentCollection_::_1_::dtor$0 @ 0x1801AC7EE (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CCorpDeviceManage.c)
 *     _SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::COptionalFeaturesHistoryCollectionSetting_::_1_::dtor$0 @ 0x1801CFA26 (_SystemSettings--DataModel--COptionalFeaturesHistoryCollectionSetting--COptionalFeaturesHistoryC.c)
 *     _SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::COptionalFeaturesInstallableCollectionSetting_::_1_::dtor$0 @ 0x1801CFF4E (_SystemSettings--DataModel--COptionalFeaturesInstallableCollectionSetting--COptionalFeaturesInst.c)
 *     _SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::COptionalFeaturesProgressCollectionSetting_::_1_::dtor$0 @ 0x1801D01A2 (_SystemSettings--DataModel--COptionalFeaturesProgressCollectionSetting--COptionalFeaturesProgres.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$0 @ 0x1801D6B76 (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::RadialControllerCustomizedAppsCollectionSetting_::_1_::dtor$0 @ 0x1801EC0D7 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Radi.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$0 @ 0x1801F0E14 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppToolCollection_--.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$0 @ 0x1801F1914 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--CDevicesRadia.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(__int64 this)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
