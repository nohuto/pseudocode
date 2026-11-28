/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FB0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x1800029F0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  dword_1803E4B88 = 0;
  qword_1803E4B90 = 0LL;
  word_1803E4BA8 = 0;
  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  byte_1803E4BAA = 0;
  InitializeCriticalSectionEx(&stru_1803E4BB0, 0, 0);
  dword_1803E4BD8 = 0;
  InitializeCriticalSectionEx(&stru_1803E4BE0, 0, 0);
  qword_1803E4C08 = 0LL;
  qword_1803E4C18 = 0LL;
  qword_1803E4BA0 = (__int64)&qword_1803E4B98;
  qword_1803E4B98 = (__int64)&qword_1803E4B98;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_1803E4C10 = 0;
  dword_1803E4C20 = -2147418113;
  return result;
}
