/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180007268
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180002800 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803682F8 = 0;
  qword_180368300 = 0LL;
  word_180368318 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036831A = 0;
  InitializeCriticalSectionEx(&stru_180368320, 0, 0);
  dword_180368348 = 0;
  InitializeCriticalSectionEx(&stru_180368350, 0, 0);
  qword_180368378 = 0LL;
  qword_180368388 = 0LL;
  qword_180368310 = (__int64)&qword_180368308;
  qword_180368308 = (__int64)&qword_180368308;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_180368380 = 0;
  dword_180368390 = -2147418113;
  return result;
}
