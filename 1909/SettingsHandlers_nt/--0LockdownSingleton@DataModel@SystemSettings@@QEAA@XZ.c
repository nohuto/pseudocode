/*
 * XREFs of ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012F6C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002D80 (SystemSettings--DataModel--_dynamic_initializer_for__g_LockdownSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(
        SystemSettings::DataModel::LockdownSingleton *this)
{
  __int64 *result; // rax

  dword_18036B808 = 0;
  qword_18036B810 = 0LL;
  word_18036B828 = 0;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  byte_18036B82A = 0;
  InitializeCriticalSectionEx(&stru_18036B830, 0, 0);
  dword_18036B858 = 0;
  InitializeCriticalSectionEx(&stru_18036B860, 0, 0);
  qword_18036B888 = 0LL;
  qword_18036B898 = 0LL;
  qword_18036B820 = (__int64)&qword_18036B818;
  qword_18036B818 = (__int64)&qword_18036B818;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  result = &SystemSettings::DataModel::g_LockdownSingleton;
  byte_18036B890 = 0;
  dword_18036B8A0 = -2147418113;
  return result;
}
