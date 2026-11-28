/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180012EFC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x180002760 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  dword_180467A08 = 0;
  qword_180467A10 = 0LL;
  word_180467A28 = 0;
  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  byte_180467A2A = 0;
  InitializeCriticalSectionEx(&stru_180467A30, 0, 0);
  dword_180467A58 = 0;
  InitializeCriticalSectionEx(&stru_180467A60, 0, 0);
  qword_180467A88 = 0LL;
  qword_180467A98 = 0LL;
  qword_180467A20 = (__int64)&qword_180467A18;
  qword_180467A18 = (__int64)&qword_180467A18;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_180467A90 = 0;
  dword_180467AA0 = -2147418113;
  return result;
}
