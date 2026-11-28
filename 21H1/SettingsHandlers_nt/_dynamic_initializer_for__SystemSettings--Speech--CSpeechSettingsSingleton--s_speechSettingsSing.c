/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180006880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180393350, 0, 0);
  dword_180393378 = 0;
  InitializeCriticalSectionEx(&stru_180393380, 0, 0);
  qword_1803933A8 = 0LL;
  qword_1803933B8 = 0LL;
  qword_180393340 = (__int64)&qword_180393338;
  qword_180393338 = (__int64)&qword_180393338;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803933B0 = 0;
  dword_1803933C0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__);
}
