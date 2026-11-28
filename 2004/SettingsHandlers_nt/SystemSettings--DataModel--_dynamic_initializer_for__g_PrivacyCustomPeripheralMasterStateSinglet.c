/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393BD0, 0, 0);
  dword_180393BF8 = 0;
  InitializeCriticalSectionEx(&stru_180393C00, 0, 0);
  qword_180393C28 = 0LL;
  qword_180393C38 = 0LL;
  qword_180393BC0 = (__int64)&qword_180393BB8;
  qword_180393BB8 = (__int64)&qword_180393BB8;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180393C30 = 0;
  dword_180393C40 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
