/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012CE4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180002A90 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_180368F28 = 0;
  qword_180368F30 = 0LL;
  word_180368F48 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180368F4A = 0;
  InitializeCriticalSectionEx(&stru_180368F50, 0, 0);
  dword_180368F78 = 0;
  InitializeCriticalSectionEx(&stru_180368F80, 0, 0);
  qword_180368FA8 = 0LL;
  qword_180368FB8 = 0LL;
  qword_180368FC8 = 0LL;
  qword_180368F40 = (__int64)&qword_180368F38;
  qword_180368F38 = (__int64)&qword_180368F38;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_180368FB0 = 0;
  dword_180368FC0 = -2147418113;
  return result;
}
