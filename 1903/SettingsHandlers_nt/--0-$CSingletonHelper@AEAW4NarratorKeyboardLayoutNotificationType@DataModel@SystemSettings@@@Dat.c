/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180016B40
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorKeyboardOptionsSingleton__ @ 0x180002320 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorKeyboardOp.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>()
{
  __int64 *result; // rax

  dword_1803669A8 = 0;
  qword_1803669B0 = 0LL;
  word_1803669C8 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_1803669CA = 0;
  InitializeCriticalSectionEx(&stru_1803669D0, 0, 0);
  dword_1803669F8 = 0;
  InitializeCriticalSectionEx(&stru_180366A00, 0, 0);
  qword_180366A28 = 0LL;
  qword_180366A38 = 0LL;
  qword_1803669C0 = (__int64)&qword_1803669B8;
  qword_1803669B8 = (__int64)&qword_1803669B8;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorKeyboardOptionsSingleton;
  byte_180366A30 = 0;
  dword_180366A40 = -2147418113;
  return result;
}
