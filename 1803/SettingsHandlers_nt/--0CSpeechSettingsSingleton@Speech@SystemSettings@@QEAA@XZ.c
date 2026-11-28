/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180007F18
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180002300 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180465E58 = 0;
  qword_180465E60 = 0LL;
  word_180465E78 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180465E7A = 0;
  InitializeCriticalSectionEx(&stru_180465E80, 0, 0);
  dword_180465EA8 = 0;
  InitializeCriticalSectionEx(&stru_180465EB0, 0, 0);
  qword_180465ED8 = 0LL;
  qword_180465EE8 = 0LL;
  qword_180465E70 = (__int64)&qword_180465E68;
  qword_180465E68 = (__int64)&qword_180465E68;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_180465EE0 = 0;
  dword_180465EF0 = -2147418113;
  return result;
}
