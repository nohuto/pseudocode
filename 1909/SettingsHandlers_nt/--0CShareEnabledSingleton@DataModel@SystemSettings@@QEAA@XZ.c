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

  dword_180368C38 = 0;
  qword_180368C40 = 0LL;
  word_180368C58 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180368C5A = 0;
  InitializeCriticalSectionEx(&stru_180368C60, 0, 0);
  dword_180368C88 = 0;
  InitializeCriticalSectionEx(&stru_180368C90, 0, 0);
  qword_180368CB8 = 0LL;
  qword_180368CC8 = 0LL;
  qword_180368C50 = (__int64)&qword_180368C48;
  qword_180368C48 = (__int64)&qword_180368C48;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_180368CC0 = 0;
  dword_180368CD0 = -2147418113;
  byte_180368CD8 = 0;
  dword_180368CDC = 5;
  return result;
}
