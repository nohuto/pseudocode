/*
 * XREFs of ??0CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800AF1E8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x180005FF0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyAccountInfoGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x180006020 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCalendarGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x180006050 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCallHistoryGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x180006080 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyContactsGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x1800060B0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x1800060E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMessagingGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x180006110 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyWebcamGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x180006140 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyMicrophoneGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x180006170 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyLocationGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x1800061A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyRadiosGlobalToggleSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180050F08 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton(
        __int64 CallbackContext,
        wchar_t *String1)
{
  HMODULE Library; // rax

  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(CallbackContext);
  *(_QWORD *)(CallbackContext + 192) = 0LL;
  *(_QWORD *)(CallbackContext + 200) = 0LL;
  *(_QWORD *)CallbackContext = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  *(_QWORD *)(CallbackContext + 176) = String1;
  *(_BYTE *)(CallbackContext + 184) = 0;
  if ( !_wcsicmp(String1, L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)(CallbackContext + 168),
      WNF_ENTR_SYSTEM_POLICY_VALUE_CHANGED,
      0,
      (PWNF_USER_CALLBACK)SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback,
      (PVOID)CallbackContext,
      0LL,
      0,
      0);
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  *(_QWORD *)(CallbackContext + 192) = Library;
  if ( Library )
    *(_QWORD *)(CallbackContext + 200) = GetProcAddress(Library, "PolicyManager_GetSystemPolicy_AllowLocation");
  return CallbackContext;
}
