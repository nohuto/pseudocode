/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180011174
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180002F70 (SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  dword_18036C0D8 = 0;
  qword_18036C0E0 = 0LL;
  word_18036C0F8 = 0;
  byte_18036C0FA = 0;
  InitializeCriticalSectionEx(&stru_18036C100, 0, 0);
  dword_18036C128 = 0;
  InitializeCriticalSectionEx(&stru_18036C130, 0, 0);
  qword_18036C158 = 0LL;
  qword_18036C0F0 = (__int64)&qword_18036C0E8;
  qword_18036C0E8 = (__int64)&qword_18036C0E8;
  byte_18036C160 = 0;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  qword_18036C168 = 0LL;
  dword_18036C170 = -2147418113;
  qword_18036C180 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_18036C188 = 0;
  if ( !_wcsicmp(L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}", L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
    RtlSubscribeWnfStateChangeNotification(
      &SubscriptionHandle,
      WNF_SHEL_SETTINGS_CHANGED,
      0,
      SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback,
      &SystemSettings::DataModel::g_FindMyDeviceToggleSingleton,
      0LL,
      0,
      0);
  return &SystemSettings::DataModel::g_FindMyDeviceToggleSingleton;
}
