/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  InitializeCriticalSectionEx(&stru_180392B90, 0, 0);
  dword_180392BB8 = 0;
  InitializeCriticalSectionEx(&stru_180392BC0, 0, 0);
  qword_180392BE8 = 0LL;
  qword_180392BF8 = 0LL;
  qword_180392B80 = (__int64)&qword_180392B78;
  qword_180392B78 = (__int64)&qword_180392B78;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180392BF0 = 0;
  dword_180392C00 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
