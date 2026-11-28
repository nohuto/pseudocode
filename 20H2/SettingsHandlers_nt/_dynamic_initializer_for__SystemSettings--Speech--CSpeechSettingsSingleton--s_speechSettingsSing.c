/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803994C0, 0, 0);
  dword_1803994E8 = 0;
  InitializeCriticalSectionEx(&stru_1803994F0, 0, 0);
  qword_180399518 = 0LL;
  qword_180399528 = 0LL;
  qword_1803994B0 = (__int64)&qword_1803994A8;
  qword_1803994A8 = (__int64)&qword_1803994A8;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_180399520 = 0;
  dword_180399530 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
