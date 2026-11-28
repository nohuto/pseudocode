/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180016BA0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorKeyboardOptionsSingleton__ @ 0x180002320 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorKeyboardOp.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>()
{
  __int64 *result; // rax

  dword_1803679A8 = 0;
  qword_1803679B0 = 0LL;
  word_1803679C8 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_1803679CA = 0;
  InitializeCriticalSectionEx(&stru_1803679D0, 0, 0);
  dword_1803679F8 = 0;
  InitializeCriticalSectionEx(&stru_180367A00, 0, 0);
  qword_180367A28 = 0LL;
  qword_180367A38 = 0LL;
  qword_1803679C0 = (__int64)&qword_1803679B8;
  qword_1803679B8 = (__int64)&qword_1803679B8;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton;
  byte_180367A30 = 0;
  dword_180367A40 = -2147418113;
  return result;
}
