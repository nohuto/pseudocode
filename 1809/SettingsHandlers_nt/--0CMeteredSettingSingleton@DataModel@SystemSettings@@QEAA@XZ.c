/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012708
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180002A60 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E4D68 = 0;
  qword_1803E4D70 = 0LL;
  word_1803E4D88 = 0;
  byte_1803E4D8A = 0;
  InitializeCriticalSectionEx(&stru_1803E4D90, 0, 0);
  dword_1803E4DB8 = 0;
  InitializeCriticalSectionEx(&stru_1803E4DC0, 0, 0);
  qword_1803E4DE8 = 0LL;
  qword_1803E4D80 = (__int64)&qword_1803E4D78;
  qword_1803E4D78 = (__int64)&qword_1803E4D78;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_1803E4DF0 = 0;
  qword_1803E4DF8 = 0LL;
  dword_1803E4E00 = -2147418113;
  qword_1803E4E08 = 0LL;
  dword_1803E4E10 = 0;
  byte_1803E4E14 = 0;
  return result;
}
