/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x18000688C
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180002610 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  dword_1803E32C8 = 0;
  qword_1803E32D0 = 0LL;
  word_1803E32E8 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E32EA = 0;
  InitializeCriticalSectionEx(&stru_1803E32F0, 0, 0);
  dword_1803E3318 = 0;
  InitializeCriticalSectionEx(&stru_1803E3320, 0, 0);
  qword_1803E3348 = 0LL;
  qword_1803E3358 = 0LL;
  qword_1803E32E0 = (__int64)&qword_1803E32D8;
  qword_1803E32D8 = (__int64)&qword_1803E32D8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_1803E3350 = 0;
  dword_1803E3360 = -2147418113;
  byte_1803E3368 = 0;
  return result;
}
