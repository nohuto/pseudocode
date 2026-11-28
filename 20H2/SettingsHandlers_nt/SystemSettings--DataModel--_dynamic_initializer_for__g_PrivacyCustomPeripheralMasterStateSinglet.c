/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__()
{
  InitializeCriticalSectionEx(&stru_180398D00, 0, 0);
  dword_180398D28 = 0;
  InitializeCriticalSectionEx(&stru_180398D30, 0, 0);
  qword_180398D58 = 0LL;
  qword_180398D68 = 0LL;
  qword_180398CF0 = (__int64)&qword_180398CE8;
  qword_180398CE8 = (__int64)&qword_180398CE8;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180398D60 = 0;
  dword_180398D70 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCustomPeripheralMasterStateSingleton__);
}
