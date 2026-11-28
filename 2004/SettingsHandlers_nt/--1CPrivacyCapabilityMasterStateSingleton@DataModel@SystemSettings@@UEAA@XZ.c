/*
 * XREFs of ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AF7B0
 * Callers:
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AF770 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x18025C6B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x18025C6D0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x18025C6F0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x18025C710 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x18025C730 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x18025C750 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSinglet.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x18025C770 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton_.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x18025C790 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingle.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x18025C7B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x18025C7D0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton_.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  __int64 v2; // rcx
  HMODULE v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = (HMODULE)*((_QWORD *)this + 24);
  if ( v3 )
    FreeLibrary(v3);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
