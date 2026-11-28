/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012C30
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
  dword_18036A918 = 0;
  qword_18036A920 = 0LL;
  word_18036A938 = 0;
  byte_18036A93A = 0;
  InitializeCriticalSectionEx(&stru_18036A940, 0, 0);
  dword_18036A968 = 0;
  InitializeCriticalSectionEx(&stru_18036A970, 0, 0);
  qword_18036A998 = 0LL;
  qword_18036A930 = (__int64)&qword_18036A928;
  qword_18036A928 = (__int64)&qword_18036A928;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_18036A9A0 = 0;
  qword_18036A9A8 = 0LL;
  dword_18036A9B0 = -2147418113;
  qword_18036A9B8 = 0LL;
  dword_18036A9C0 = 0;
  byte_18036A9C4 = 0;
  return result;
}
