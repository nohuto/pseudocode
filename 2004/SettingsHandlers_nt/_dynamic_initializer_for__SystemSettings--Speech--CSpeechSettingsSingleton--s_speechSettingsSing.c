/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180394390, 0, 0);
  dword_1803943B8 = 0;
  InitializeCriticalSectionEx(&stru_1803943C0, 0, 0);
  qword_1803943E8 = 0LL;
  qword_1803943F8 = 0LL;
  qword_180394380 = (__int64)&qword_180394378;
  qword_180394378 = (__int64)&qword_180394378;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803943F0 = 0;
  dword_180394400 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
