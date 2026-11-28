/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180006950
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180002630 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803E3378 = 0;
  qword_1803E3380 = 0LL;
  word_1803E3398 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803E339A = 0;
  InitializeCriticalSectionEx(&stru_1803E33A0, 0, 0);
  dword_1803E33C8 = 0;
  InitializeCriticalSectionEx(&stru_1803E33D0, 0, 0);
  qword_1803E33F8 = 0LL;
  qword_1803E3408 = 0LL;
  qword_1803E3390 = (__int64)&qword_1803E3388;
  qword_1803E3388 = (__int64)&qword_1803E3388;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_1803E3400 = 0;
  dword_1803E3410 = -2147418113;
  return result;
}
