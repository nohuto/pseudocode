/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180015F88
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180001E70 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorLogicSingl.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>()
{
  __int64 *result; // rax

  dword_180464658 = 0;
  hEvent = 0LL;
  word_180464678 = 0;
  SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::`vftable';
  byte_18046467A = 0;
  InitializeCriticalSectionEx(&stru_180464680, 0, 0);
  dword_1804646A8 = 0;
  InitializeCriticalSectionEx(&stru_1804646B0, 0, 0);
  pHandles = 0LL;
  qword_1804646E8 = 0LL;
  qword_180464670 = (__int64)&qword_180464668;
  qword_180464668 = (__int64)&qword_180464668;
  result = &SystemSettings::DataModel::`anonymous namespace'::g_narratorLogicSingleton;
  byte_1804646E0 = 0;
  dword_1804646F0 = -2147418113;
  return result;
}
