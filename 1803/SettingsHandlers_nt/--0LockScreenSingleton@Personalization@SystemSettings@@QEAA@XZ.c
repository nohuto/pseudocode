/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180012960
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800026E0 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_180467148 = 0;
  qword_180467150 = 0LL;
  word_180467168 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18046716A = 0;
  InitializeCriticalSectionEx(&stru_180467170, 0, 0);
  dword_180467198 = 0;
  InitializeCriticalSectionEx(&stru_1804671A0, 0, 0);
  qword_1804671C8 = 0LL;
  qword_1804671D8 = 0LL;
  qword_1804671E8 = 0LL;
  qword_180467160 = (__int64)&qword_180467158;
  qword_180467158 = (__int64)&qword_180467158;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_1804671D0 = 0;
  dword_1804671E0 = -2147418113;
  return result;
}
