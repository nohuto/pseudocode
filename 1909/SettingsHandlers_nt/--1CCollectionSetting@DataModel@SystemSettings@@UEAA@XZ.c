/*
 * XREFs of ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B79FC
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CKeyboardAvailableProfileCollectionSetting_::_1_::dtor$0 @ 0x18004ABBD (_SystemSettings--DataModel--CKeyboardAvailableProfileCollectionSetting--CKeyboardAvailableProfil.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::InstalledVoicesCollection_::_1_::dtor$0 @ 0x180057055 (_SystemSettings--Speech--InstalledVoicesCollection--InstalledVoicesCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::CBrailleInstalledDevicesCollectionSetting_::_1_::dtor$0 @ 0x1800B6D53 (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--CBrailleInstalledDevi.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$0 @ 0x18011A60B (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$0 @ 0x18011E727 (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::CKeyboardInstalledProfilesCollectionSetting_::_1_::dtor$0 @ 0x18012187F (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--CKeyboardInstalledProfi.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180121BCC (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting_::_1_::dtor$0 @ 0x18013E080 (_SystemSettings--DataModel--CLanguageInstalledInputMethodsCollectionSetting--CLanguageInstalledI.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList_::_1_::dtor$0 @ 0x18015CC6C (_SystemSettings--Personalization--LockScreenStatusAppList--LockScreenStatusAppList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$0 @ 0x18016E71F (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CCorpDeviceManagementEnrollmentCollection_::_1_::dtor$0 @ 0x180181D0A (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CCorpDeviceManage.c)
 *     _SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::COptionalFeaturesHistoryCollectionSetting_::_1_::dtor$0 @ 0x1801A4BB6 (_SystemSettings--DataModel--COptionalFeaturesHistoryCollectionSetting--COptionalFeaturesHistoryC.c)
 *     _SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::COptionalFeaturesInstallableCollectionSetting_::_1_::dtor$0 @ 0x1801A50DE (_SystemSettings--DataModel--COptionalFeaturesInstallableCollectionSetting--COptionalFeaturesInst.c)
 *     _SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::COptionalFeaturesProgressCollectionSetting_::_1_::dtor$0 @ 0x1801A5332 (_SystemSettings--DataModel--COptionalFeaturesProgressCollectionSetting--COptionalFeaturesProgres.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$0 @ 0x1801ABBE6 (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::RadialControllerCustomizedAppsCollectionSetting_::_1_::dtor$0 @ 0x1801C0CFF (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Radi.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$0 @ 0x1801C56D4 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppToolCollection_--.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$0 @ 0x1801C61C6 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--CDevicesRadia.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(__int64 this)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
