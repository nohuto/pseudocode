/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007AE8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x1800016E0 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_180463C08 = 0;
  qword_180463C10 = 0LL;
  word_180463C28 = 0;
  qword_180463C00 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180463C2A = 0;
  InitializeCriticalSectionEx(&stru_180463C30, 0, 0);
  dword_180463C58 = 0;
  InitializeCriticalSectionEx(&stru_180463C60, 0, 0);
  qword_180463C88 = 0LL;
  qword_180463C98 = 0LL;
  qword_180463C20 = (__int64)&qword_180463C18;
  qword_180463C18 = (__int64)&qword_180463C18;
  qword_180463C00 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_180463C00;
  byte_180463C90 = 0;
  dword_180463CA0 = -2147418113;
  byte_180463CA8 = 0;
  return result;
}
