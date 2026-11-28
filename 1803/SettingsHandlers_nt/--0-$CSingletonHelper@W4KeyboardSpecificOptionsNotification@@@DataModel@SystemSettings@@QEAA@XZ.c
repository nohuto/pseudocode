/*
 * XREFs of ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003BCB8
 * Callers:
 *     ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180017C98 (--0CKeyboardSpecificOptionsSingleton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>()
{
  __int64 *result; // rax

  dword_180465CF8 = 0;
  qword_180465D00 = 0LL;
  word_180465D18 = 0;
  g_keyboardSpecificOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_180465D1A = 0;
  InitializeCriticalSectionEx(&stru_180465D20, 0, 0);
  dword_180465D48 = 0;
  InitializeCriticalSectionEx(&stru_180465D50, 0, 0);
  qword_180465D78 = 0LL;
  qword_180465D88 = 0LL;
  qword_180465D10 = (__int64)&qword_180465D08;
  qword_180465D08 = (__int64)&qword_180465D08;
  result = &g_keyboardSpecificOptionsSingleton;
  byte_180465D80 = 0;
  dword_180465D90 = -2147418113;
  return result;
}
