/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180008630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__()
{
  InitializeCriticalSectionEx(&stru_18039BB50, 0, 0);
  dword_18039BB78 = 0;
  InitializeCriticalSectionEx(&stru_18039BB80, 0, 0);
  qword_18039BBA8 = 0LL;
  qword_18039BBB8 = 0LL;
  qword_18039BB40 = (__int64)&qword_18039BB38;
  qword_18039BB38 = (__int64)&qword_18039BB38;
  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  byte_18039BBB0 = 0;
  dword_18039BBC0 = -2147418113;
  qword_18039BBD0 = (__int64)L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}";
  byte_18039BBD8 = 0;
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
