/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800071A4
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800027C0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  dword_180369248 = 0;
  qword_180369250 = 0LL;
  word_180369268 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036926A = 0;
  InitializeCriticalSectionEx(&stru_180369270, 0, 0);
  dword_180369298 = 0;
  InitializeCriticalSectionEx(&stru_1803692A0, 0, 0);
  qword_1803692C8 = 0LL;
  qword_1803692D8 = 0LL;
  qword_180369260 = (__int64)&qword_180369258;
  qword_180369258 = (__int64)&qword_180369258;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_1803692D0 = 0;
  dword_1803692E0 = -2147418113;
  byte_1803692E8 = 0;
  return result;
}
