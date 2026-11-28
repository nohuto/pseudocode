/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180017F80
 * Callers:
 *     _CWcmListener::GetInterfaceList_::_1_::dtor$1 @ 0x18023C195 (_CWcmListener--GetInterfaceList_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x18023C1A7 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _CWcmListener::_ProcessWnfWcmInterfaceDetailChange_::_1_::dtor$0 @ 0x18023C1B9 (_CWcmListener--_ProcessWnfWcmInterfaceDetailChange_--_1_--dtor$0.c)
 *     _CWcmListener::_ProcessTetheringNotification_::_1_::dtor$0 @ 0x18023C1CB (_CWcmListener--_ProcessTetheringNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::Unregister_::_1_::dtor$0 @ 0x18023F3DC (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNot.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x18023F3EE (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::HandleNotification_::_1_::dtor$0 @ 0x180244693 (_SystemSettings--DataModel--CWifiAdapterProperties--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$2 @ 0x180244D97 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodListSetting_--_1_.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x180245BF3 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x180245C17 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _CWcmListener::_QueueEvent_::_1_::dtor$0 @ 0x180245D25 (_CWcmListener--_QueueEvent_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetValue_::_1_::dtor$1 @ 0x1802478F5 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMethod_long_(__cd.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$2 @ 0x18024794C (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x180248A87 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::dtor$2 @ 0x18024AB17 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--dtor$2.c)
 *     _CWcmListener::Stop_::_1_::dtor$3 @ 0x18024AB29 (_CWcmListener--Stop_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange_::_1_::dtor$0 @ 0x18024AB5F (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceRadioChange_--_1_--dtor$0.c)
 *     _CTimeZoneLogicSingleton::Initialize_::_1_::dtor$0 @ 0x18024AFAE (_CTimeZoneLogicSingleton--Initialize_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x1802585F7 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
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
