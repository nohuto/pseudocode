/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180006E90
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180002420 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  dword_180367DE8 = 0;
  hEvent = 0LL;
  word_180367E08 = 0;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180367E0A = 0;
  InitializeCriticalSectionEx(&stru_180367E10, 0, 0);
  dword_180367E38 = 0;
  InitializeCriticalSectionEx(&stru_180367E40, 0, 0);
  pHandles = 0LL;
  qword_180367E78 = 0LL;
  qword_180367E00 = (__int64)&qword_180367DF8;
  qword_180367DF8 = (__int64)&qword_180367DF8;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_180367E70 = 0;
  dword_180367E80 = -2147418113;
  return result;
}
