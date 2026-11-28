/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180012890
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002B60 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804692C8 = 0;
  qword_1804692D0 = 0LL;
  word_1804692E8 = 0;
  byte_1804692EA = 0;
  InitializeCriticalSectionEx(&stru_1804692F0, 0, 0);
  dword_180469318 = 0;
  InitializeCriticalSectionEx(&stru_180469320, 0, 0);
  qword_180469348 = 0LL;
  qword_1804692E0 = (__int64)&qword_1804692D8;
  qword_1804692D8 = (__int64)&qword_1804692D8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_180469350 = 0;
  qword_180469358 = 0LL;
  dword_180469360 = -2147418113;
  qword_180469368 = 0LL;
  qword_180469370 = 0LL;
  dword_180469378 = 0;
  dword_180469388 = 10000;
  dword_1804692C8 = 2;
  return result;
}
