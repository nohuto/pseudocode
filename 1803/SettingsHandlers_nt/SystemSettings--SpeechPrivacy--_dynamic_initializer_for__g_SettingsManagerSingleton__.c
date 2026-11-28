/*
 * XREFs of SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800022E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180007E64 (--0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *a1)
{
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::SpeechPrivacy::_dynamic_atexit_destructor_for__g_SettingsManagerSingleton__);
}
