/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180007010
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800026E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_180367C38 = 0;
  qword_180367C40 = 0LL;
  word_180367C58 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180367C5A = 0;
  InitializeCriticalSectionEx(&stru_180367C60, 0, 0);
  dword_180367C88 = 0;
  InitializeCriticalSectionEx(&stru_180367C90, 0, 0);
  qword_180367CB8 = 0LL;
  qword_180367CC8 = 0LL;
  qword_180367C50 = (__int64)&qword_180367C48;
  qword_180367C48 = (__int64)&qword_180367C48;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_180367CC0 = 0;
  dword_180367CD0 = -2147418113;
  byte_180367CD8 = 0;
  dword_180367CDC = 5;
  return result;
}
