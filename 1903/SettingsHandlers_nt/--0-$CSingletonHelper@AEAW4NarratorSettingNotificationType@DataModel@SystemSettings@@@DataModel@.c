/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180016A90
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180002340 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorLogicSingl.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>()
{
  __int64 *result; // rax

  dword_1803668F8 = 0;
  qword_180366900 = 0LL;
  word_180366918 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036691A = 0;
  InitializeCriticalSectionEx(&stru_180366920, 0, 0);
  dword_180366948 = 0;
  InitializeCriticalSectionEx(&stru_180366950, 0, 0);
  qword_180366978 = 0LL;
  qword_180366988 = 0LL;
  qword_180366910 = (__int64)&qword_180366908;
  qword_180366908 = (__int64)&qword_180366908;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton;
  byte_180366980 = 0;
  dword_180366990 = -2147418113;
  return result;
}
