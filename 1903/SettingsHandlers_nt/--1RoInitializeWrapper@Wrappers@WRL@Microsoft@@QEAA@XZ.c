/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800EE0EC
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18004C510 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18004C669 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x1800743E0 (-DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@.c)
 *     _SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18007443D (_SystemSettings--DataModel--CWindowsDefenderSecurityCenterProviderCollection--DoGetValueAsyncWor.c)
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$1 @ 0x1800F29B4 (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801179CF (_SystemSettings--DataModel--CExtensionListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18011A56D (_SystemSettings--NotificationsDataModel--CTrayIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18011A5FD (_SystemSettings--NotificationsDataModel--CTrayIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18011E2AD (_SystemSettings--NotificationsDataModel--SystemIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18011E32D (_SystemSettings--NotificationsDataModel--SystemIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x180182E65 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_180182E65.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801830ED (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x180183DBC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801AC1A3 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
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
