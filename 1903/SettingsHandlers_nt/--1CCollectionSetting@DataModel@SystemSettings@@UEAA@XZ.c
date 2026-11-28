/*
 * XREFs of ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B73FC
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CKeyboardAvailableProfileCollectionSetting_::_1_::dtor$0 @ 0x18004A6E5 (_SystemSettings--DataModel--CKeyboardAvailableProfileCollectionSetting--CKeyboardAvailableProfil.c)
 *     _SystemSettings::Speech::InstalledVoicesCollection::InstalledVoicesCollection_::_1_::dtor$0 @ 0x180056B85 (_SystemSettings--Speech--InstalledVoicesCollection--InstalledVoicesCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::CBrailleInstalledDevicesCollectionSetting_::_1_::dtor$0 @ 0x1800B6833 (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--CBrailleInstalledDevi.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$0 @ 0x18011991B (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$0 @ 0x18011D9F7 (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CKeyboardInstalledProfilesCollectionSetting::CKeyboardInstalledProfilesCollectionSetting_::_1_::dtor$0 @ 0x180120B4F (_SystemSettings--DataModel--CKeyboardInstalledProfilesCollectionSetting--CKeyboardInstalledProfi.c)
 *     ??1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180120E9C (--1CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting_::_1_::dtor$0 @ 0x18013D300 (_SystemSettings--DataModel--CLanguageInstalledInputMethodsCollectionSetting--CLanguageInstalledI.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList_::_1_::dtor$0 @ 0x18015BEEC (_SystemSettings--Personalization--LockScreenStatusAppList--LockScreenStatusAppList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$0 @ 0x18016D8EF (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CCorpDeviceManagementEnrollmentCollection_::_1_::dtor$0 @ 0x180180EAA (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CCorpDeviceManage.c)
 *     _SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::COptionalFeaturesHistoryCollectionSetting_::_1_::dtor$0 @ 0x1801A3FB6 (_SystemSettings--DataModel--COptionalFeaturesHistoryCollectionSetting--COptionalFeaturesHistoryC.c)
 *     _SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::COptionalFeaturesInstallableCollectionSetting_::_1_::dtor$0 @ 0x1801A44DE (_SystemSettings--DataModel--COptionalFeaturesInstallableCollectionSetting--COptionalFeaturesInst.c)
 *     _SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::COptionalFeaturesProgressCollectionSetting_::_1_::dtor$0 @ 0x1801A4732 (_SystemSettings--DataModel--COptionalFeaturesProgressCollectionSetting--COptionalFeaturesProgres.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$0 @ 0x1801AAF1A (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::RadialControllerCustomizedAppsCollectionSetting_::_1_::dtor$0 @ 0x1801BFFCF (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Radi.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$0 @ 0x1801C49A4 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppToolCollection_--.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$0 @ 0x1801C5496 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--CDevicesRadia.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(__int64 this)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
