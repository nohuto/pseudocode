/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007CF4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180002210 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1804658E8 = 0;
  qword_1804658F0 = 0LL;
  word_180465908 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18046590A = 0;
  InitializeCriticalSectionEx(&stru_180465910, 0, 0);
  dword_180465938 = 0;
  InitializeCriticalSectionEx(&stru_180465940, 0, 0);
  qword_180465968 = 0LL;
  qword_180465978 = 0LL;
  qword_180465900 = (__int64)&qword_1804658F8;
  qword_1804658F8 = (__int64)&qword_1804658F8;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_180465970 = 0;
  dword_180465980 = -2147418113;
  byte_180465988 = 0;
  dword_18046598C = 5;
  return result;
}
