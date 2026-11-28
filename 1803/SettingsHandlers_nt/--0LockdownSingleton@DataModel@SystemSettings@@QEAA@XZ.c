/*
 * XREFs of ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012C64
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002990 (SystemSettings--DataModel--_dynamic_initializer_for__g_LockdownSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(
        SystemSettings::DataModel::LockdownSingleton *this)
{
  __int64 *result; // rax

  dword_180468AD8 = 0;
  qword_180468AE0 = 0LL;
  word_180468AF8 = 0;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  byte_180468AFA = 0;
  InitializeCriticalSectionEx(&stru_180468B00, 0, 0);
  dword_180468B28 = 0;
  InitializeCriticalSectionEx(&stru_180468B30, 0, 0);
  qword_180468B58 = 0LL;
  qword_180468B68 = 0LL;
  qword_180468AF0 = (__int64)&qword_180468AE8;
  qword_180468AE8 = (__int64)&qword_180468AE8;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  result = &SystemSettings::DataModel::g_LockdownSingleton;
  byte_180468B60 = 0;
  dword_180468B70 = -2147418113;
  return result;
}
