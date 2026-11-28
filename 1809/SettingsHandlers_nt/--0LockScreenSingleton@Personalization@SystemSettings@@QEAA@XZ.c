/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800128BC
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180002970 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_1803E42C8 = 0;
  qword_1803E42D0 = 0LL;
  word_1803E42E8 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803E42EA = 0;
  InitializeCriticalSectionEx(&stru_1803E42F0, 0, 0);
  dword_1803E4318 = 0;
  InitializeCriticalSectionEx(&stru_1803E4320, 0, 0);
  qword_1803E4348 = 0LL;
  qword_1803E4358 = 0LL;
  qword_1803E4368 = 0LL;
  qword_1803E42E0 = (__int64)&qword_1803E42D8;
  qword_1803E42D8 = (__int64)&qword_1803E42D8;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_1803E4350 = 0;
  dword_1803E4360 = -2147418113;
  return result;
}
