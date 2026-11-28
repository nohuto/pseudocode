/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800064B4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001700 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  dword_1803E0D18 = 0;
  qword_1803E0D20 = 0LL;
  word_1803E0D38 = 0;
  qword_1803E0D10 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E0D3A = 0;
  InitializeCriticalSectionEx(&stru_1803E0D40, 0, 0);
  dword_1803E0D68 = 0;
  InitializeCriticalSectionEx(&stru_1803E0D70, 0, 0);
  qword_1803E0D98 = 0LL;
  qword_1803E0DA8 = 0LL;
  qword_1803E0D30 = (__int64)&qword_1803E0D28;
  qword_1803E0D28 = (__int64)&qword_1803E0D28;
  qword_1803E0D10 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_1803E0D10;
  byte_1803E0DA0 = 0;
  dword_1803E0DB0 = -2147418113;
  byte_1803E0DB8 = 0;
  return result;
}
