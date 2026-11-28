/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180006780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803942E0, 0, 0);
  dword_180394308 = 0;
  InitializeCriticalSectionEx(&stru_180394310, 0, 0);
  qword_180394338 = 0LL;
  qword_180394348 = 0LL;
  qword_1803942D0 = (__int64)&qword_1803942C8;
  qword_1803942C8 = (__int64)&qword_1803942C8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = &SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  byte_180394340 = 0;
  dword_180394350 = -2147418113;
  byte_180394358 = 0;
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
