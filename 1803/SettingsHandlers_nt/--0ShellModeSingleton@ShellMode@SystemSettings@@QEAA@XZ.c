/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180007B9C
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180001F50 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  dword_180464A98 = 0;
  qword_180464AA0 = 0LL;
  word_180464AB8 = 0;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180464ABA = 0;
  InitializeCriticalSectionEx(&stru_180464AC0, 0, 0);
  dword_180464AE8 = 0;
  InitializeCriticalSectionEx(&stru_180464AF0, 0, 0);
  qword_180464B18 = 0LL;
  qword_180464B28 = 0LL;
  qword_180464AB0 = (__int64)&qword_180464AA8;
  qword_180464AA8 = (__int64)&qword_180464AA8;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_180464B20 = 0;
  dword_180464B30 = -2147418113;
  return result;
}
