/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180006578
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180002270 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  dword_1803E1E68 = 0;
  qword_1803E1E70 = 0LL;
  word_1803E1E88 = 0;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E1E8A = 0;
  InitializeCriticalSectionEx(&stru_1803E1E90, 0, 0);
  dword_1803E1EB8 = 0;
  InitializeCriticalSectionEx(&stru_1803E1EC0, 0, 0);
  qword_1803E1EE8 = 0LL;
  qword_1803E1EF8 = 0LL;
  qword_1803E1E80 = (__int64)&qword_1803E1E78;
  qword_1803E1E78 = (__int64)&qword_1803E1E78;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_1803E1EF0 = 0;
  dword_1803E1F00 = -2147418113;
  return result;
}
