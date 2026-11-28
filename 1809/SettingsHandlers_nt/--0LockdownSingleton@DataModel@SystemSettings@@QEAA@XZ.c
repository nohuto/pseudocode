/*
 * XREFs of ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012B0C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002C20 (SystemSettings--DataModel--_dynamic_initializer_for__g_LockdownSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(
        SystemSettings::DataModel::LockdownSingleton *this)
{
  __int64 *result; // rax

  dword_1803E5C58 = 0;
  qword_1803E5C60 = 0LL;
  word_1803E5C78 = 0;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  byte_1803E5C7A = 0;
  InitializeCriticalSectionEx(&stru_1803E5C80, 0, 0);
  dword_1803E5CA8 = 0;
  InitializeCriticalSectionEx(&stru_1803E5CB0, 0, 0);
  qword_1803E5CD8 = 0LL;
  qword_1803E5CE8 = 0LL;
  qword_1803E5C70 = (__int64)&qword_1803E5C68;
  qword_1803E5C68 = (__int64)&qword_1803E5C68;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  result = &SystemSettings::DataModel::g_LockdownSingleton;
  byte_1803E5CE0 = 0;
  dword_1803E5CF0 = -2147418113;
  return result;
}
