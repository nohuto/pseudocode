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

  dword_180366B68 = 0;
  qword_180366B70 = 0LL;
  word_180366B88 = 0;
  qword_180366B60 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180366B8A = 0;
  InitializeCriticalSectionEx(&stru_180366B90, 0, 0);
  dword_180366BB8 = 0;
  InitializeCriticalSectionEx(&stru_180366BC0, 0, 0);
  qword_180366BE8 = 0LL;
  qword_180366BF8 = 0LL;
  qword_180366B80 = (__int64)&qword_180366B78;
  qword_180366B78 = (__int64)&qword_180366B78;
  qword_180366B60 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_180366B60;
  byte_180366BF0 = 0;
  dword_180366C00 = -2147418113;
  byte_180366C08 = 0;
  return result;
}
