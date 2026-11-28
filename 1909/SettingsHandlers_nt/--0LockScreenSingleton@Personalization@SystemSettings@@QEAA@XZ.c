/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012DE4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180002A90 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_180369F28 = 0;
  qword_180369F30 = 0LL;
  word_180369F48 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180369F4A = 0;
  InitializeCriticalSectionEx(&stru_180369F50, 0, 0);
  dword_180369F78 = 0;
  InitializeCriticalSectionEx(&stru_180369F80, 0, 0);
  qword_180369FA8 = 0LL;
  qword_180369FB8 = 0LL;
  qword_180369FC8 = 0LL;
  qword_180369F40 = (__int64)&qword_180369F38;
  qword_180369F38 = (__int64)&qword_180369F38;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_180369FB0 = 0;
  dword_180369FC0 = -2147418113;
  return result;
}
