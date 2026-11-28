/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180017F90
 * Callers:
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$1 @ 0x18023E8B5 (_CWcmListener--GetInterfaceList_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x18023E8C7 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _CWcmListener::_ProcessWnfWcmInterfaceDetailChange_::_1_::dtor$0 @ 0x18023E8D9 (_CWcmListener--_ProcessWnfWcmInterfaceDetailChange_--_1_--dtor$0.c)
 *     _CWcmListener::_ProcessTetheringNotification_::_1_::dtor$0 @ 0x18023E8EB (_CWcmListener--_ProcessTetheringNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::Unregister_::_1_::dtor$0 @ 0x1802419CB (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNot.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x1802419DD (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::HandleNotification_::_1_::dtor$0 @ 0x180246CD1 (_SystemSettings--DataModel--CWifiAdapterProperties--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$2 @ 0x1802473D5 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodListSetting_--_1_.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x180248231 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x180248255 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _CWcmListener::_QueueEvent_::_1_::dtor$0 @ 0x180248363 (_CWcmListener--_QueueEvent_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetValue_::_1_::dtor$1 @ 0x180249F45 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMethod_long_(__cd.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$2 @ 0x180249F9C (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x18024B0D7 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$2 @ 0x18024D167 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$2.c)
 *     _CWcmListener::Stop_::_1_::dtor$3 @ 0x18024D179 (_CWcmListener--Stop_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange_::_1_::dtor$0 @ 0x18024D1AF (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceRadioChange_--_1_--dtor$0.c)
 *     _CTimeZoneLogicSingleton::Initialize_::_1_::dtor$0 @ 0x18024D5FE (_CTimeZoneLogicSingleton--Initialize_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x18025AE1F (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
