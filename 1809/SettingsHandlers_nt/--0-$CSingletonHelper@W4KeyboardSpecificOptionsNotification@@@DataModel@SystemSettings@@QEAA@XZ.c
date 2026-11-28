/*
 * XREFs of ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180043188
 * Callers:
 *     ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180017190 (--0CKeyboardSpecificOptionsSingleton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>()
{
  __int64 *result; // rax

  dword_1803E30B8 = 0;
  qword_1803E30C0 = 0LL;
  word_1803E30D8 = 0;
  g_keyboardSpecificOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_1803E30DA = 0;
  InitializeCriticalSectionEx(&stru_1803E30E0, 0, 0);
  dword_1803E3108 = 0;
  InitializeCriticalSectionEx(&stru_1803E3110, 0, 0);
  qword_1803E3138 = 0LL;
  qword_1803E3148 = 0LL;
  qword_1803E30D0 = (__int64)&qword_1803E30C8;
  qword_1803E30C8 = (__int64)&qword_1803E30C8;
  result = &g_keyboardSpecificOptionsSingleton;
  byte_1803E3140 = 0;
  dword_1803E3150 = -2147418113;
  return result;
}
