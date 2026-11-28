/*
 * XREFs of ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18005420C
 * Callers:
 *     ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180016BF0 (--0CKeyboardSpecificOptionsSingleton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>()
{
  __int64 *result; // rax

  dword_180368038 = 0;
  qword_180368040 = 0LL;
  word_180368058 = 0;
  g_keyboardSpecificOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036805A = 0;
  InitializeCriticalSectionEx(&stru_180368060, 0, 0);
  dword_180368088 = 0;
  InitializeCriticalSectionEx(&stru_180368090, 0, 0);
  qword_1803680B8 = 0LL;
  qword_1803680C8 = 0LL;
  qword_180368050 = (__int64)&qword_180368048;
  qword_180368048 = (__int64)&qword_180368048;
  result = &g_keyboardSpecificOptionsSingleton;
  byte_1803680C0 = 0;
  dword_1803680D0 = -2147418113;
  return result;
}
