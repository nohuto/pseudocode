/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803932A0, 0, 0);
  dword_1803932C8 = 0;
  InitializeCriticalSectionEx(&stru_1803932D0, 0, 0);
  qword_1803932F8 = 0LL;
  qword_180393308 = 0LL;
  qword_180393290 = (__int64)&qword_180393288;
  qword_180393288 = (__int64)&qword_180393288;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_180393300 = 0;
  dword_180393310 = -2147418113;
  byte_180393318 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
