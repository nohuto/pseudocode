/*
 * XREFs of ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800546DC
 * Callers:
 *     ??0CKeyboardSpecificOptionsSingleton@@QEAA@XZ @ 0x180016C50 (--0CKeyboardSpecificOptionsSingleton@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>()
{
  __int64 *result; // rax

  dword_180369038 = 0;
  qword_180369040 = 0LL;
  word_180369058 = 0;
  g_keyboardSpecificOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036905A = 0;
  InitializeCriticalSectionEx(&stru_180369060, 0, 0);
  dword_180369088 = 0;
  InitializeCriticalSectionEx(&stru_180369090, 0, 0);
  qword_1803690B8 = 0LL;
  qword_1803690C8 = 0LL;
  qword_180369050 = (__int64)&qword_180369048;
  qword_180369048 = (__int64)&qword_180369048;
  result = &g_keyboardSpecificOptionsSingleton;
  byte_1803690C0 = 0;
  dword_1803690D0 = -2147418113;
  return result;
}
