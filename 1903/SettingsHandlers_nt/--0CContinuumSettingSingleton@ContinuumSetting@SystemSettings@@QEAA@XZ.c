/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180012C00
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002F50 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_18036B008 = 0;
  qword_18036B010 = 0LL;
  word_18036B028 = 0;
  byte_18036B02A = 0;
  InitializeCriticalSectionEx(&stru_18036B030, 0, 0);
  dword_18036B058 = 0;
  InitializeCriticalSectionEx(&stru_18036B060, 0, 0);
  qword_18036B088 = 0LL;
  qword_18036B020 = (__int64)&qword_18036B018;
  qword_18036B018 = (__int64)&qword_18036B018;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_18036B090 = 0;
  qword_18036B098 = 0LL;
  dword_18036B0A0 = -2147418113;
  qword_18036B0A8 = 0LL;
  qword_18036B0B0 = 0LL;
  dword_18036B0B8 = 0;
  dword_18036B0C8 = 10000;
  dword_18036B008 = 2;
  return result;
}
