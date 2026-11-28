/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800127D4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x1800027D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180467BE8 = 0;
  qword_180467BF0 = 0LL;
  word_180467C08 = 0;
  byte_180467C0A = 0;
  InitializeCriticalSectionEx(&stru_180467C10, 0, 0);
  dword_180467C38 = 0;
  InitializeCriticalSectionEx(&stru_180467C40, 0, 0);
  qword_180467C68 = 0LL;
  qword_180467C00 = (__int64)&qword_180467BF8;
  qword_180467BF8 = (__int64)&qword_180467BF8;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_180467C70 = 0;
  qword_180467C78 = 0LL;
  dword_180467C80 = -2147418113;
  qword_180467C88 = 0LL;
  dword_180467C90 = 0;
  byte_180467C94 = 0;
  return result;
}
