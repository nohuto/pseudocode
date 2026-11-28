/*
 * XREFs of ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180010A28
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180002E10 (SystemSettings--DataModel--_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  dword_1803E6518 = 0;
  qword_1803E6520 = 0LL;
  word_1803E6538 = 0;
  byte_1803E653A = 0;
  InitializeCriticalSectionEx(&stru_1803E6540, 0, 0);
  dword_1803E6568 = 0;
  InitializeCriticalSectionEx(&stru_1803E6570, 0, 0);
  qword_1803E6598 = 0LL;
  qword_1803E6530 = (__int64)&qword_1803E6528;
  qword_1803E6528 = (__int64)&qword_1803E6528;
  byte_1803E65A0 = 0;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  qword_1803E65A8 = 0LL;
  dword_1803E65B0 = -2147418113;
  qword_1803E65C0 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_1803E65C8 = 0;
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
