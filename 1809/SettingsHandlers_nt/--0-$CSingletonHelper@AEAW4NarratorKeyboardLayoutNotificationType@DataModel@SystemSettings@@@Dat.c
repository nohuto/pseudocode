/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800170E0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorKeyboardOptionsSingleton__ @ 0x180002170 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorKeyboardOp.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>()
{
  __int64 *result; // rax

  dword_1803E1A28 = 0;
  hEvent = 0LL;
  word_1803E1A48 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_1803E1A4A = 0;
  InitializeCriticalSectionEx(&stru_1803E1A50, 0, 0);
  dword_1803E1A78 = 0;
  InitializeCriticalSectionEx(&stru_1803E1A80, 0, 0);
  pHandles = 0LL;
  qword_1803E1AB8 = 0LL;
  qword_1803E1A40 = (__int64)&qword_1803E1A38;
  qword_1803E1A38 = (__int64)&qword_1803E1A38;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton;
  byte_1803E1AB0 = 0;
  dword_1803E1AC0 = -2147418113;
  return result;
}
