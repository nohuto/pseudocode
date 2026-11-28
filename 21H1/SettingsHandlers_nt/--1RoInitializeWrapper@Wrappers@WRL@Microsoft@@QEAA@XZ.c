/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008BD58
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18024435B (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18024658C (_SystemSettings--NotificationsDataModel--CTrayIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802468B3 (_SystemSettings--NotificationsDataModel--SystemIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180246E06 (_SystemSettings--DataModel--CWindowsDefenderSecurityCenterProviderCollection--DoGetValueAsyncWor.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x18024E34E (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18024E3DE (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18024E3DE.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$1 @ 0x18024E4B2 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagem_ea_18024E4B2.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180251394 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this);
}
