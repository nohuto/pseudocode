/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012B30
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180002B60 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180369918 = 0;
  qword_180369920 = 0LL;
  word_180369938 = 0;
  byte_18036993A = 0;
  InitializeCriticalSectionEx(&stru_180369940, 0, 0);
  dword_180369968 = 0;
  InitializeCriticalSectionEx(&stru_180369970, 0, 0);
  qword_180369998 = 0LL;
  qword_180369930 = (__int64)&qword_180369928;
  qword_180369928 = (__int64)&qword_180369928;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_1803699A0 = 0;
  qword_1803699A8 = 0LL;
  dword_1803699B0 = -2147418113;
  qword_1803699B8 = 0LL;
  dword_1803699C0 = 0;
  byte_1803699C4 = 0;
  return result;
}
