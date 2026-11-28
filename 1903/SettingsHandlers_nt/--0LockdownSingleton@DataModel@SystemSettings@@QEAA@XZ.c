/*
 * XREFs of ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012E6C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002D80 (SystemSettings--DataModel--_dynamic_initializer_for__g_LockdownSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(
        SystemSettings::DataModel::LockdownSingleton *this)
{
  __int64 *result; // rax

  dword_18036A808 = 0;
  qword_18036A810 = 0LL;
  word_18036A828 = 0;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  byte_18036A82A = 0;
  InitializeCriticalSectionEx(&stru_18036A830, 0, 0);
  dword_18036A858 = 0;
  InitializeCriticalSectionEx(&stru_18036A860, 0, 0);
  qword_18036A888 = 0LL;
  qword_18036A898 = 0LL;
  qword_18036A820 = (__int64)&qword_18036A818;
  qword_18036A818 = (__int64)&qword_18036A818;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  result = &SystemSettings::DataModel::g_LockdownSingleton;
  byte_18036A890 = 0;
  dword_18036A8A0 = -2147418113;
  return result;
}
