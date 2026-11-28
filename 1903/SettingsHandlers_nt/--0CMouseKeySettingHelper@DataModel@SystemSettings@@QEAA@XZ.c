/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180006DCC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001710 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_180365B68 = 0;
  qword_180365B70 = 0LL;
  word_180365B88 = 0;
  qword_180365B60 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180365B8A = 0;
  InitializeCriticalSectionEx(&stru_180365B90, 0, 0);
  dword_180365BB8 = 0;
  InitializeCriticalSectionEx(&stru_180365BC0, 0, 0);
  qword_180365BE8 = 0LL;
  qword_180365BF8 = 0LL;
  qword_180365B80 = (__int64)&qword_180365B78;
  qword_180365B78 = (__int64)&qword_180365B78;
  qword_180365B60 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_180365B60;
  byte_180365BF0 = 0;
  dword_180365C00 = -2147418113;
  byte_180365C08 = 0;
  return result;
}
