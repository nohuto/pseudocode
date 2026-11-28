/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180007E64
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800022E0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  dword_180465DA8 = 0;
  qword_180465DB0 = 0LL;
  word_180465DC8 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180465DCA = 0;
  InitializeCriticalSectionEx(&stru_180465DD0, 0, 0);
  dword_180465DF8 = 0;
  InitializeCriticalSectionEx(&stru_180465E00, 0, 0);
  qword_180465E28 = 0LL;
  qword_180465E38 = 0LL;
  qword_180465DC0 = (__int64)&qword_180465DB8;
  qword_180465DB8 = (__int64)&qword_180465DB8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_180465E30 = 0;
  dword_180465E40 = -2147418113;
  byte_180465E48 = 0;
  return result;
}
