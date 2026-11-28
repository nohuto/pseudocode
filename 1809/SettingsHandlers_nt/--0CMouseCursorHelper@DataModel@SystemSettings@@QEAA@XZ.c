/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800063EC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800016E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  dword_1803E0C68 = 0;
  qword_1803E0C70 = 0LL;
  word_1803E0C88 = 0;
  qword_1803E0C60 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E0C8A = 0;
  InitializeCriticalSectionEx(&stru_1803E0C90, 0, 0);
  dword_1803E0CB8 = 0;
  InitializeCriticalSectionEx(&stru_1803E0CC0, 0, 0);
  qword_1803E0CE8 = 0LL;
  qword_1803E0CF8 = 0LL;
  qword_1803E0D08 = 0LL;
  qword_1803E0C80 = (__int64)&qword_1803E0C78;
  qword_1803E0C78 = (__int64)&qword_1803E0C78;
  qword_1803E0C60 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_1803E0C60;
  byte_1803E0CF0 = 0;
  dword_1803E0D00 = -2147418113;
  return result;
}
