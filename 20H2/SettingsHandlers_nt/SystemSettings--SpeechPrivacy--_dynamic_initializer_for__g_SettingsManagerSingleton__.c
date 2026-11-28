/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_180399410, 0, 0);
  dword_180399438 = 0;
  InitializeCriticalSectionEx(&stru_180399440, 0, 0);
  qword_180399468 = 0LL;
  qword_180399478 = 0LL;
  qword_180399400 = (__int64)&qword_1803993F8;
  qword_1803993F8 = (__int64)&qword_1803993F8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_180399470 = 0;
  dword_180399480 = -2147418113;
  byte_180399488 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
