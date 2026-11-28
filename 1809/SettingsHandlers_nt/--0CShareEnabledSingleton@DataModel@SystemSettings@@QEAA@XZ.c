/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800066F8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180002530 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1803E2CB8 = 0;
  qword_1803E2CC0 = 0LL;
  word_1803E2CD8 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E2CDA = 0;
  InitializeCriticalSectionEx(&stru_1803E2CE0, 0, 0);
  dword_1803E2D08 = 0;
  InitializeCriticalSectionEx(&stru_1803E2D10, 0, 0);
  qword_1803E2D38 = 0LL;
  qword_1803E2D48 = 0LL;
  qword_1803E2CD0 = (__int64)&qword_1803E2CC8;
  qword_1803E2CC8 = (__int64)&qword_1803E2CC8;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_1803E2D40 = 0;
  dword_1803E2D50 = -2147418113;
  byte_1803E2D58 = 0;
  dword_1803E2D5C = 5;
  return result;
}
