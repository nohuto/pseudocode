/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C6C4C
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180035350 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800354BF (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180041660 (-DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CLanguageAddProfileDialogSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180041748 (_SystemSettings--DataModel--CLanguageAddProfileDialogSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180041760 (-DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800417FD (_SystemSettings--DataModel--CLanguageDisplayLanguagesListSetting--DoGetValueAsyncWork_--_1_--dto.c)
 *     ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x18005EF70 (-DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@.c)
 *     _SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18005EFC7 (_SystemSettings--DataModel--CWindowsDefenderSecurityCenterProviderCollection--DoGetValueAsyncWor.c)
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$1 @ 0x1800CAF2C (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800EE48D (_SystemSettings--DataModel--CExtensionListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1800F0DA1 (_SystemSettings--NotificationsDataModel--CTrayIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800F0E1B (_SystemSettings--NotificationsDataModel--CTrayIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1800F5371 (_SystemSettings--NotificationsDataModel--SystemIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800F53DB (_SystemSettings--NotificationsDataModel--SystemIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180110810 (-DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAX.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180110863 (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--DoGetValueAsyncWork_--_.c)
 *     _CLanguageFeaturesOnDemandSingleton::InitializeRegistrar_::_1_::dtor$0 @ 0x18016BF6D (_CLanguageFeaturesOnDemandSingleton--InitializeRegistrar_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x1801B03DD (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_1801B03DD.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801B069C (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x1801B130A (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801D7B2B (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this,
        __int64 a2)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this, a2);
}
