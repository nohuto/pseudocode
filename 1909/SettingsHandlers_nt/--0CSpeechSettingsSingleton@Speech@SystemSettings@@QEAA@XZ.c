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

  dword_1803692F8 = 0;
  qword_180369300 = 0LL;
  word_180369318 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_18036931A = 0;
  InitializeCriticalSectionEx(&stru_180369320, 0, 0);
  dword_180369348 = 0;
  InitializeCriticalSectionEx(&stru_180369350, 0, 0);
  qword_180369378 = 0LL;
  qword_180369388 = 0LL;
  qword_180369310 = (__int64)&qword_180369308;
  qword_180369308 = (__int64)&qword_180369308;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_180369380 = 0;
  dword_180369390 = -2147418113;
  return result;
}
