/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180017030
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180002190 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorLogicSingl.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>()
{
  __int64 *result; // rax

  dword_1803E1978 = 0;
  qword_1803E1980 = 0LL;
  word_1803E1998 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_1803E199A = 0;
  InitializeCriticalSectionEx(&stru_1803E19A0, 0, 0);
  dword_1803E19C8 = 0;
  InitializeCriticalSectionEx(&stru_1803E19D0, 0, 0);
  qword_1803E19F8 = 0LL;
  qword_1803E1A08 = 0LL;
  qword_1803E1990 = (__int64)&qword_1803E1988;
  qword_1803E1988 = (__int64)&qword_1803E1988;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton;
  byte_1803E1A00 = 0;
  dword_1803E1A10 = -2147418113;
  return result;
}
