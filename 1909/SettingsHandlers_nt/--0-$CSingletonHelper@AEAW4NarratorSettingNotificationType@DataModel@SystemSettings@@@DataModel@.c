/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180016AF0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180002340 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorLogicSingl.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>()
{
  __int64 *result; // rax

  dword_1803678F8 = 0;
  qword_180367900 = 0LL;
  word_180367918 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::`vftable';
  byte_18036791A = 0;
  InitializeCriticalSectionEx(&stru_180367920, 0, 0);
  dword_180367948 = 0;
  InitializeCriticalSectionEx(&stru_180367950, 0, 0);
  qword_180367978 = 0LL;
  qword_180367988 = 0LL;
  qword_180367910 = (__int64)&qword_180367908;
  qword_180367908 = (__int64)&qword_180367908;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton;
  byte_180367980 = 0;
  dword_180367990 = -2147418113;
  return result;
}
