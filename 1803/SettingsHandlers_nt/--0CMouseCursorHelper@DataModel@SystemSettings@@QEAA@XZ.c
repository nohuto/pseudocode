/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007A34
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800016C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  dword_180463B58 = 0;
  qword_180463B60 = 0LL;
  word_180463B78 = 0;
  qword_180463B50 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180463B7A = 0;
  InitializeCriticalSectionEx(&stru_180463B80, 0, 0);
  dword_180463BA8 = 0;
  InitializeCriticalSectionEx(&stru_180463BB0, 0, 0);
  qword_180463BD8 = 0LL;
  qword_180463BE8 = 0LL;
  qword_180463BF8 = 0LL;
  qword_180463B70 = (__int64)&qword_180463B68;
  qword_180463B68 = (__int64)&qword_180463B68;
  qword_180463B50 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_180463B50;
  byte_180463BE0 = 0;
  dword_180463BF0 = -2147418113;
  return result;
}
