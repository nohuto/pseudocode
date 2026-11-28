/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180012D00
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
  dword_18036C008 = 0;
  qword_18036C010 = 0LL;
  word_18036C028 = 0;
  byte_18036C02A = 0;
  InitializeCriticalSectionEx(&stru_18036C030, 0, 0);
  dword_18036C058 = 0;
  InitializeCriticalSectionEx(&stru_18036C060, 0, 0);
  qword_18036C088 = 0LL;
  qword_18036C020 = (__int64)&qword_18036C018;
  qword_18036C018 = (__int64)&qword_18036C018;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_18036C090 = 0;
  qword_18036C098 = 0LL;
  dword_18036C0A0 = -2147418113;
  qword_18036C0A8 = 0LL;
  qword_18036C0B0 = 0LL;
  dword_18036C0B8 = 0;
  dword_18036C0C8 = 10000;
  dword_18036C008 = 2;
  return result;
}
