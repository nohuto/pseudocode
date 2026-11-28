/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1800127D8
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002DF0 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803E6448 = 0;
  qword_1803E6450 = 0LL;
  word_1803E6468 = 0;
  byte_1803E646A = 0;
  InitializeCriticalSectionEx(&stru_1803E6470, 0, 0);
  dword_1803E6498 = 0;
  InitializeCriticalSectionEx(&stru_1803E64A0, 0, 0);
  qword_1803E64C8 = 0LL;
  qword_1803E6460 = (__int64)&qword_1803E6458;
  qword_1803E6458 = (__int64)&qword_1803E6458;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_1803E64D0 = 0;
  qword_1803E64D8 = 0LL;
  dword_1803E64E0 = -2147418113;
  qword_1803E64E8 = 0LL;
  qword_1803E64F0 = 0LL;
  dword_1803E64F8 = 0;
  dword_1803E6508 = 10000;
  dword_1803E6448 = 2;
  return result;
}
