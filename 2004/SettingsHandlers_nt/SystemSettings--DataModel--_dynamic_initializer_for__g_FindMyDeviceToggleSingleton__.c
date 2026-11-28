/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180008620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__()
{
  InitializeCriticalSectionEx(&stru_180396990, 0, 0);
  dword_1803969B8 = 0;
  InitializeCriticalSectionEx(&stru_1803969C0, 0, 0);
  qword_1803969E8 = 0LL;
  qword_1803969F8 = 0LL;
  qword_180396980 = (__int64)&qword_180396978;
  qword_180396978 = (__int64)&qword_180396978;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  byte_1803969F0 = 0;
  dword_180396A00 = -2147418113;
  qword_180396A10 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_180396A18 = 0;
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
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__);
}
